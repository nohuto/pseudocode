/*
 * XREFs of sub_180587780 @ 0x180587780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_18054EB10 @ 0x18054EB10 (sub_18054EB10.c)
 *     sub_180589824 @ 0x180589824 (sub_180589824.c)
 *     sub_1805899A0 @ 0x1805899A0 (sub_1805899A0.c)
 */

__int64 __fastcall sub_180587780(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // rcx
  int v5; // ecx
  _QWORD *v6; // rcx
  USHORT v7; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-30h]
  LPVOID *ppva; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+20h] BYREF
  char v15; // [rsp+88h] [rbp+38h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *, char *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         a3,
         &pv,
         &v15,
         &v14);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, &v13);
    if ( v3 < 0 )
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x23u, (__int64)&stru_1806D9AC0, v3);
      goto LABEL_21;
    }
    v3 = sub_18054EB10(v13, (__int64)pv, 0, &v12, (__int64)ppv);
    if ( v3 < 0 )
    {
      if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
      {
        LODWORD(ppva) = v3;
        sub_180229D34(*((_QWORD *)RequestContext + 2), 0x22u, &stru_1806D9AC0, (const wchar_t *)pv, ppva);
      }
      goto LABEL_17;
    }
    v3 = sub_1805899A0(v4, v14, v12);
    if ( v3 < 0 )
    {
      v6 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 33;
    }
    else
    {
      v3 = sub_180589824(v5, v14, v15 & 1, (_DWORD)v13, v12);
      if ( v3 >= 0 )
        goto LABEL_13;
      v6 = RequestContext;
      if ( RequestContext == &RequestContext || (*((_BYTE *)RequestContext + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 32;
    }
    LODWORD(ppva) = v3;
    sub_180229D34(v6[2], v7, &stru_1806D9AC0, (const wchar_t *)pv, ppva);
LABEL_13:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
LABEL_17:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_21:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
