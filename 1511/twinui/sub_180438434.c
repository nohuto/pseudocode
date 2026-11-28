/*
 * XREFs of sub_180438434 @ 0x180438434
 * Callers:
 *     sub_1804309D0 @ 0x1804309D0 (sub_1804309D0.c)
 *     sub_180435C30 @ 0x180435C30 (sub_180435C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180434668 @ 0x180434668 (sub_180434668.c)
 *     sub_1804374B4 @ 0x1804374B4 (sub_1804374B4.c)
 *     sub_180437588 @ 0x180437588 (sub_180437588.c)
 *     sub_1804385F0 @ 0x1804385F0 (sub_1804385F0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180438434(IUnknown *punkSite, __int64 a2, int a3, int a4)
{
  int Service; // ebx
  int v9; // esi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-20h] BYREF
  void *v13; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF

  ppvOut[1] = (void *)-2LL;
  v13 = 0LL;
  sub_180008184((__int64 *)&v13);
  Service = sub_1804374B4(punkSite, a2, a3, &v13);
  if ( Service < 0 )
    goto LABEL_18;
  if ( !sub_180434668((__int64)punkSite) )
  {
    ppvOut[0] = 0LL;
    sub_180008184((__int64 *)ppvOut);
    Service = IUnknown_QueryService((IUnknown *)punkSite[3].__vftable, &stru_1806A6EE0, &stru_1806B7568, ppvOut);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, void *, int *))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], v13, &v12);
      if ( Service >= 0 )
        Service = v12 != a4;
    }
    sub_180008184((__int64 *)ppvOut);
    goto LABEL_18;
  }
  v9 = a4 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
      goto LABEL_12;
    v10 = sub_180437588((__int64)punkSite, a2);
  }
  else
  {
    v10 = sub_1804385F0(punkSite, a2, v13);
  }
  Service = v10;
LABEL_12:
  if ( Service >= 0 )
  {
    ppvOut[0] = 0LL;
    sub_180008184((__int64 *)ppvOut);
    if ( IUnknown_QueryService((IUnknown *)punkSite[3].__vftable, &stru_1806A6728, &stru_1806B4988, ppvOut) >= 0 )
      Service = (*(__int64 (__fastcall **)(void *, IUnknown *, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(
                  ppvOut[0],
                  punkSite + 4,
                  2LL);
    if ( Service < 0 )
      Service = sub_180437588((__int64)punkSite, a2);
    sub_180008184((__int64 *)ppvOut);
  }
LABEL_18:
  sub_180008184((__int64 *)&v13);
  return (unsigned int)Service;
}
