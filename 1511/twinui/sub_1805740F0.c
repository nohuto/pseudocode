/*
 * XREFs of sub_1805740F0 @ 0x1805740F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180573D80 @ 0x180573D80 (sub_180573D80.c)
 *     sub_18057AF60 @ 0x18057AF60 (sub_18057AF60.c)
 */

__int64 __fastcall sub_1805740F0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  _QWORD *v3; // r14
  int v7; // edi
  __int64 v8; // rbx
  VARTYPE vt; // ax
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v3 = (_QWORD *)(a1 + 40);
  *a2 = 0LL;
  *a3 = 0;
  v7 = 0;
  if ( *(_QWORD *)(a1 + 40) )
    goto LABEL_14;
  v12 = 0LL;
  sub_1800CA7D0(&v12);
  v7 = sub_180573D80(a1, &v12);
  if ( v7 >= 0 )
  {
    v8 = v12;
    pvar.vt = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &xmmword_18063C8D8,
           &pvar);
    if ( v7 < 0 || (vt = pvar.vt) == 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
             v8,
             &xmmword_18063C8F0,
             &pvar);
      if ( v7 < 0 || (vt = pvar.vt) == 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v8 + 40LL))(
               v8,
               &rpkey,
               &pvar);
        vt = pvar.vt;
      }
    }
    if ( v7 >= 0 )
    {
      if ( vt == 31 )
        v7 = sub_18057AF60(pvar.bstrVal);
      else
        v7 = -2147467259;
    }
    PropVariantClear(&pvar);
  }
  sub_1800CA7D0(&v12);
  if ( v7 >= 0 )
  {
LABEL_14:
    *a2 = *v3;
    *a3 = *(_DWORD *)(a1 + 48);
  }
  return (unsigned int)v7;
}
