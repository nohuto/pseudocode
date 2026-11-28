/*
 * XREFs of ?Release@CSearchStringComparer@@UEAAKXZ @ 0x18046DBF0
 * Callers:
 *     ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18046D748 (-CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSearchStringComparer::Release(CSearchStringComparer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CoTaskMemFree(*((LPVOID *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
