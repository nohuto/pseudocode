/*
 * XREFs of ?GetCookie@CGITCookieProvider@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18017F790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCookieProvider::GetCookie(CGITCookieProvider *this, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax

  *a3 = 0;
  v3 = -2147467259;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
  if ( !v4 )
  {
    v3 = 0;
    *a3 = *((_DWORD *)this + 3);
  }
  return v3;
}
