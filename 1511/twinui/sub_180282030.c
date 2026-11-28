/*
 * XREFs of sub_180282030 @ 0x180282030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_180041308 @ 0x180041308 (sub_180041308.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180281BE4 @ 0x180281BE4 (sub_180281BE4.c)
 */

__int64 __fastcall sub_180282030(__int64 a1, bool a2, __int64 a3, int a4)
{
  bool v4; // r14
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT Service; // eax
  void *v9; // rdi
  int v10; // r13d
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64); // r12
  int v12; // eax
  int v13; // edx
  void *v14; // rbx
  LPVOID v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64); // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  void *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]

  v4 = a2;
  if ( !a2 || *(_BYTE *)(a1 + 100) || sub_180041308() )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v7 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805EF230, &stru_1805EEC90, &ppvOut);
    v6 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 273, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v7);
LABEL_24:
      sub_180008184((__int64 *)&ppvOut);
      return v6;
    }
    v20[0] = 0LL;
    sub_180008184((__int64 *)v20);
    Service = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F5350, &stru_1805F5340, v20);
    v6 = Service;
    if ( Service < 0 )
    {
      sub_1800E45D0((int)retaddr, 276, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", Service);
LABEL_23:
      sub_180008184((__int64 *)v20);
      goto LABEL_24;
    }
    v18 = 0LL;
    v9 = ppvOut;
    sub_1800CA7D0((__int64 *)&v18);
    v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 (__fastcall ****)(_QWORD, void *, __int64)))(*(_QWORD *)v9 + 24LL))(
            v9,
            a3,
            1LL,
            &v18);
    v11 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64))(a1 + 112);
    if ( v11 )
    {
      v4 = v11 != v18;
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v20[0] + 24LL))(
        v20[0],
        *(_QWORD *)(a1 + 112),
        0LL,
        256LL);
      *(_WORD *)(a1 + 64) = 0;
      *(_BYTE *)(a1 + 101) = 0;
      sub_1800CA7D0((__int64 *)(a1 + 112));
    }
    if ( v10 >= 0 && v4 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, void *, __int64), _QWORD, __int64))(*(_QWORD *)v20[0] + 24LL))(
              v20[0],
              v18,
              0LL,
              128LL);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 304;
LABEL_28:
        sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v12);
        goto LABEL_22;
      }
      sub_1800CA7D0((__int64 *)(a1 + 112));
      v12 = (**v18)(v18, &unk_180608E08, a1 + 112);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 305;
        goto LABEL_28;
      }
      v14 = ppvOut;
      *(_BYTE *)(a1 + 64) = 1;
      v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 32LL))(v14, 4LL);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 308;
        goto LABEL_28;
      }
      v15 = sub_180025128();
      if ( sub_1800C8618((__int64)v15) )
      {
        sub_180025128();
        sub_180281BE4(v16, a4);
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 4LL, 1LL);
      v6 = v12;
      if ( v12 < 0 )
      {
        v13 = 314;
        goto LABEL_28;
      }
    }
    v6 = 0;
LABEL_22:
    sub_1800CA7D0((__int64 *)&v18);
    goto LABEL_23;
  }
  v6 = -2147467259;
  sub_1800E45D0((int)retaddr, 270, (int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", -2147467259);
  return v6;
}
