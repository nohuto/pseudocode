/*
 * XREFs of ?IsReady@ComponentUIPlugin@@UEAAHXZ @ 0x1800493B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIPlugin::IsReady(ComponentUIPlugin *this)
{
  signed __int32 ptr; // eax
  unsigned int v2; // r8d
  signed __int32 v3; // ett

  _m_prefetchw(&this->marshaller_);
  ptr = (signed __int32)this->marshaller_.ptr_;
  v2 = 0;
  do
  {
    v3 = ptr;
    ptr = _InterlockedCompareExchange((volatile signed __int32 *)&this->marshaller_, ptr, ptr);
  }
  while ( v3 != ptr );
  LOBYTE(v2) = ptr != 0;
  return v2;
}
