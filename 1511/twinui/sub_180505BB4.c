/*
 * XREFs of sub_180505BB4 @ 0x180505BB4
 * Callers:
 *     sub_180017760 @ 0x180017760 (sub_180017760.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_180016CD8 @ 0x180016CD8 (sub_180016CD8.c)
 *     sub_18003D4C8 @ 0x18003D4C8 (sub_18003D4C8.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805042DC @ 0x1805042DC (sub_1805042DC.c)
 *     sub_180504388 @ 0x180504388 (sub_180504388.c)
 *     sub_180504710 @ 0x180504710 (sub_180504710.c)
 *     sub_180504988 @ 0x180504988 (sub_180504988.c)
 *     sub_180504A6C @ 0x180504A6C (sub_180504A6C.c)
 *     sub_180504B50 @ 0x180504B50 (sub_180504B50.c)
 *     sub_180504C24 @ 0x180504C24 (sub_180504C24.c)
 */

__int64 __fastcall sub_180505BB4(IUnknown *punkSite, volatile signed __int32 *a2, _QWORD *a3)
{
  __int64 v5; // r8
  _DWORD *v7; // rcx
  bool v8; // r12
  HRESULT Service; // eax
  int v10; // edx
  IUnknown_vtbl *v11; // rdi
  int v12; // eax
  int v13; // eax
  int v14; // edx
  IUnknown_vtbl *v15; // rdi
  int v16; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-50h] BYREF
  tagRECT v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  v5 = a3[6];
  v7 = *(_DWORD **)(v5 + 40);
  if ( *v7 > 5u )
    sub_1800AEDB0((__int64)v7, byte_180653B97, (const GUID *)(v5 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v20);
  v8 = 0;
  if ( sub_180016CD8((__int64)punkSite, (__int64)a2) )
  {
    ppvOut[0] = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    sub_180008184((__int64 *)ppvOut);
    Service = IUnknown_QueryService((IUnknown *)punkSite[1].__vftable, &stru_1805F6A78, &stru_1805F6A88, ppvOut);
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut[0] + 72LL))(ppvOut[0], &v20);
      if ( Service >= 0 )
      {
        *(_QWORD *)&v19.left = 0LL;
        *(_QWORD *)&v19.right = 0LL;
        sub_180504388((int (__fastcall ***)(_QWORD, void *, __int64 *))a2, &v19);
        v8 = sub_1801380D4(&v19, &v20);
        if ( v8 )
          sub_1805042DC((__int64)a3);
LABEL_11:
        sub_180008184((__int64 *)ppvOut);
        if ( v8 )
          return sub_18003D4C8(a3);
        goto LABEL_12;
      }
      v10 = 1553;
    }
    else
    {
      v10 = 1552;
    }
    sub_180145174((int)retaddr, v10, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", Service);
    goto LABEL_11;
  }
LABEL_12:
  if ( sub_180040F30((__int64)a2) )
  {
    *(_QWORD *)&v19.left = 0LL;
    v11 = punkSite[24].__vftable;
    sub_1800CA7D0((__int64 *)&v19.left);
    if ( (*((int (__fastcall **)(IUnknown_vtbl *, volatile signed __int32 *, tagRECT *, _QWORD))v11->QueryInterface + 17))(
           v11,
           a2,
           &v19,
           0LL) < 0 )
    {
      ppvOut[0] = 0LL;
      v15 = punkSite[34].__vftable;
      sub_180008184((__int64 *)ppvOut);
      if ( (*((int (__fastcall **)(IUnknown_vtbl *, void **))v15->QueryInterface + 9))(v15, ppvOut) >= 0 )
      {
        if ( (unsigned int)sub_1800C113C((volatile signed __int32 *)ppvOut[0], a2) )
        {
          sub_180504C24((__int64)a3);
          v16 = sub_180015A98(punkSite, (__int64)a2, 1u, 0LL);
          if ( v16 < 0 )
            sub_180145174((int)retaddr, 1619, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v16);
        }
      }
      sub_180008184((__int64 *)ppvOut);
      goto LABEL_27;
    }
    v20 = 0LL;
    v21 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *))(**(_QWORD **)&v19.left + 48LL))(*(_QWORD *)&v19.left, 0LL, &v20);
    *(_OWORD *)ppvOut = 0LL;
    sub_180504388((int (__fastcall ***)(_QWORD, void *, __int64 *))a2, (tagRECT *)ppvOut);
    if ( !sub_180504710((__int64)punkSite, ppvOut, &v20) )
    {
      v12 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, volatile signed __int32 *, __int64 *, void **))punkSite[32].QueryInterface
             + 3))(
              punkSite[32].__vftable,
              a2,
              &v20,
              ppvOut);
      if ( v12 != -2147483635 )
      {
        if ( v12 < 0 )
          goto LABEL_27;
        sub_180504988((__int64)a3, (__int64)&v20, (__int64)ppvOut);
        v13 = sub_180504B50(punkSite, (void *)a2, LODWORD(ppvOut[1]) - LODWORD(ppvOut[0]));
        if ( v13 >= 0 )
          goto LABEL_27;
        v14 = 1606;
        goto LABEL_21;
      }
      sub_180504A6C((__int64)a3, (__int64)&v20, (__int64)ppvOut);
      v13 = sub_180015A98(punkSite, (__int64)a2, 4u, 0LL);
      if ( v13 < 0 )
      {
        v14 = 1594;
LABEL_21:
        sub_180145174((int)retaddr, v14, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v13);
      }
    }
LABEL_27:
    sub_1800CA7D0((__int64 *)&v19.left);
  }
  return sub_18003D4C8(a3);
}
