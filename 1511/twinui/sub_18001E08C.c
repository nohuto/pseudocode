/*
 * XREFs of sub_18001E08C @ 0x18001E08C
 * Callers:
 *     sub_18001D624 @ 0x18001D624 (sub_18001D624.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     sub_180038828 @ 0x180038828 (sub_180038828.c)
 *     sub_18004AB08 @ 0x18004AB08 (sub_18004AB08.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001E08C(IUnknown *punkSite, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  IUnknown_vtbl *v6; // rsi
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( punkSite[20].__vftable || (sub_18004AB08(&punkSite[20]), v4 = sub_180038828(punkSite), v5 = v4, v4 >= 0) )
    v5 = 0;
  else
    sub_1800E45D0(
      retaddr,
      882LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (unsigned int)v4);
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      392LL,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (unsigned int)v5);
    return (unsigned int)v5;
  }
  else
  {
    v9 = 0;
    v6 = punkSite[19].__vftable;
    if ( !v6
      || (*((int (__fastcall **)(IUnknown_vtbl *, __int64, int *))v6->QueryInterface + 12))(
           punkSite[19].__vftable,
           a2,
           &v9) >= 0
      && !v9 )
    {
      sub_1800B55AC(&punkSite[19], a2);
    }
    return 0LL;
  }
}
