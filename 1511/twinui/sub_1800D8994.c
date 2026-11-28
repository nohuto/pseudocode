/*
 * XREFs of sub_1800D8994 @ 0x1800D8994
 * Callers:
 *     sub_180140B30 @ 0x180140B30 (sub_180140B30.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180130724 @ 0x180130724 (sub_180130724.c)
 *     sub_18013EC80 @ 0x18013EC80 (sub_18013EC80.c)
 */

__int64 __fastcall sub_1800D8994(IUnknown *punkSite)
{
  IUnknown **v2; // rsi
  __int64 v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(punkSite[22].__vftable) )
    return 0LL;
  v2 = (IUnknown **)&punkSite[31];
  sub_1800CE624((__int64 *)&punkSite[31]);
  v4 = sub_180130724(punkSite, v3, v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v8 = 1187LL;
  }
  else
  {
    IUnknown_SetSite(*v2, punkSite);
    sub_1800CE624((__int64 *)&punkSite[32]);
    v4 = sub_18013EC80(v6, &punkSite[32]);
    v5 = v4;
    if ( v4 < 0 )
    {
      v8 = 1192LL;
    }
    else
    {
      v4 = sub_1800D88E0(punkSite);
      v5 = v4;
      if ( v4 >= 0 )
        return 0LL;
      v8 = 1196LL;
    }
  }
  sub_1800E45D0(retaddr, v8, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
  return v5;
}
