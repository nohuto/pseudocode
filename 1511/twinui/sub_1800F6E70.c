/*
 * XREFs of sub_1800F6E70 @ 0x1800F6E70
 * Callers:
 *     sub_180041430 @ 0x180041430 (sub_180041430.c)
 *     sub_180494AC0 @ 0x180494AC0 (sub_180494AC0.c)
 * Callees:
 *     sub_180145900 @ 0x180145900 (sub_180145900.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015A2F0 @ 0x18015A2F0 (sub_18015A2F0.c)
 */

__int64 __fastcall sub_1800F6E70(__int64 a1, __int64 a2, HWND a3, HWND *a4)
{
  IUnknown *v7; // rcx
  __int64 v8; // rbx
  void *v9; // rdi
  HWND v11; // rdi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( IsWindow(a3) )
  {
    v7 = *(IUnknown **)(a1 - 56);
    v13 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(v7, &guidService, &stru_1805F6B00, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v13);
    v8 = 0LL;
    if ( *(_QWORD *)(a1 + 56) )
    {
      while ( 1 )
      {
        v11 = *(HWND *)(*(_QWORD *)(a1 + 48) + 8 * v8);
        if ( (unsigned __int8)sub_180145900(v11, a3) )
        {
          if ( v13 <= 1 || (unsigned __int8)sub_18015A2F0(v11) )
            break;
        }
        if ( (unsigned __int64)++v8 >= *(_QWORD *)(a1 + 56) )
          goto LABEL_5;
      }
      *a4 = v11;
    }
LABEL_5:
    v9 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 0LL;
}
