/*
 * XREFs of sub_18026A044 @ 0x18026A044
 * Callers:
 *     sub_18026A138 @ 0x18026A138 (sub_18026A138.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

__int64 __fastcall sub_18026A044(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  _WORD *v5; // rax
  _WORD *v6; // rsi
  HRESULT v7; // ebx
  __int16 v8; // di
  unsigned __int16 v9; // di
  void *ppv; // [rsp+50h] [rbp+18h] BYREF

  ppv = a3;
  *a4 = 0LL;
  v5 = (_WORD *)sub_180549870(a2, 3203334180LL);
  v6 = v5;
  if ( v5 )
  {
    v8 = *v5;
    if ( *v5 < 8u )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      ppv = 0LL;
      v9 = v8 - 8;
      sub_180008184((__int64 *)&ppv);
      v7 = PSCreateMemoryPropertyStore(&stru_1805F6648, &ppv);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v6 + 4, v9);
        if ( v7 >= 0 )
          v7 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F6738, a4);
      }
      sub_180008184((__int64 *)&ppv);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
