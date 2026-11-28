/*
 * XREFs of ?ReceiveSetting@COsEvents@Diagnostics@Microsoft@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N2@Z @ 0x18009B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::COsEvents::ReceiveSetting(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  char v5; // di
  _QWORD *v7; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx

  v5 = 0;
  v7 = a2;
  if ( a2[3] >= 8uLL )
    v7 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v7) )
  {
    if ( a4[3] < 8uLL )
      v9 = a4;
    else
      v9 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(v9) )
    {
      v10 = a5;
      *(_BYTE *)(a1 + 28) = 1;
      if ( a5[3] >= 8uLL )
        v10 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 24) = _o__wcstoui64(v10, 0LL, 0LL);
      return 1;
    }
    if ( a4[3] < 8uLL )
      v11 = a4;
    else
      v11 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(v11) )
    {
      v12 = a5;
      *(_BYTE *)(a1 + 36) = 1;
      if ( a5[3] >= 8uLL )
        v12 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 32) = _o__wcstoui64(v12, 0LL, 0LL);
      return 1;
    }
    if ( a4[3] >= 8uLL )
      a4 = (_QWORD *)*a4;
    if ( !(unsigned int)_o__wcsicmp(a4) )
    {
      v13 = a5;
      *(_BYTE *)(a1 + 44) = 1;
      if ( a5[3] >= 8uLL )
        v13 = (_QWORD *)*a5;
      *(_DWORD *)(a1 + 40) = _o__wcstoui64(v13, 0LL, 0LL);
      return 1;
    }
  }
  return v5;
}
