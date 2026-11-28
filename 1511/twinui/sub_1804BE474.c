/*
 * XREFs of sub_1804BE474 @ 0x1804BE474
 * Callers:
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804BEE98 @ 0x1804BEE98 (sub_1804BEE98.c)
 *     sub_18054EDAC @ 0x18054EDAC (sub_18054EDAC.c)
 *     sub_18054F458 @ 0x18054F458 (sub_18054F458.c)
 */

__int64 __fastcall sub_1804BE474(__int64 a1)
{
  HRESULT v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // r9
  __int64 v5; // r8
  LPVOID ppv; // [rsp+60h] [rbp+28h] BYREF
  __int64 v8; // [rsp+68h] [rbp+30h] BYREF
  __int64 v9; // [rsp+70h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+40h] BYREF

  if ( *(_QWORD *)(a1 + 96) )
    v2 = sub_1804BEE98(a1);
  else
    v2 = -2147418113;
  if ( v2 < 0 )
    goto LABEL_16;
  v10 = 0LL;
  sub_180008184(&v10);
  v2 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 96))(*(_QWORD *)(a1 + 96), &unk_180625348, &v10);
  if ( v2 >= 0 )
  {
    v9 = 0LL;
    v3 = v10;
    sub_180008184(&v9);
    v2 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &unk_1805F0C90, &v9);
    if ( v2 >= 0 )
    {
      ppv = 0LL;
      sub_180008184((__int64 *)&ppv);
      v2 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &ppv);
      if ( v2 >= 0 )
      {
        v8 = 0LL;
        sub_180008184(&v8);
        LOBYTE(v4) = 1;
        v2 = sub_18054EDAC(ppv, v9, 0x8000000080LL, v4, &v8);
        if ( v2 >= 0 )
          v2 = sub_18054F458(ppv, v8, v5, *(_QWORD *)(a1 + 24), 0LL);
        sub_180008184(&v8);
      }
      sub_180008184((__int64 *)&ppv);
    }
    sub_180008184(&v9);
  }
  sub_180008184(&v10);
  if ( v2 < 0 )
  {
LABEL_16:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 12), 0xEu, (__int64)&unk_1806D1CB8, v2);
    }
  }
  return (unsigned int)v2;
}
