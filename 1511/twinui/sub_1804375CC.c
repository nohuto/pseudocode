/*
 * XREFs of sub_1804375CC @ 0x1804375CC
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180432480 @ 0x180432480 (sub_180432480.c)
 *     sub_180432548 @ 0x180432548 (sub_180432548.c)
 *     sub_180433EA4 @ 0x180433EA4 (sub_180433EA4.c)
 *     sub_1804345CC @ 0x1804345CC (sub_1804345CC.c)
 *     sub_180437F10 @ 0x180437F10 (sub_180437F10.c)
 *     sub_180438380 @ 0x180438380 (sub_180438380.c)
 *     sub_1804395B4 @ 0x1804395B4 (sub_1804395B4.c)
 *     sub_1804397A8 @ 0x1804397A8 (sub_1804397A8.c)
 *     sub_18043CA30 @ 0x18043CA30 (sub_18043CA30.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1804375CC(
        IUnknown *punkSite,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8)
{
  _BYTE *v12; // rbx
  IUnknown *v13; // r15
  int v14; // eax
  unsigned int v15; // ebx
  HRESULT Instance; // eax
  int v18; // edi
  int v19; // edx
  int v20; // eax
  int v21; // edx
  IUnknown *v22; // rdi
  int v23; // eax
  IUnknown **v24; // r14
  __int64 v25; // rbx
  int v26; // r9d
  int v27; // edx
  HRESULT v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // edx
  IUnknown *v32; // rdi
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34[3]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+50h]

  v37 = a3;
  v34[1] = -2LL;
  v12 = a8;
  *a8 = 0;
  if ( !punkSite[38].__vftable || LOBYTE(punkSite[27].__vftable) )
  {
    v13 = punkSite + 52;
    v14 = sub_180437F10(punkSite, &punkSite[52]);
    v15 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1808, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v14);
      return v15;
    }
    a8 = 0LL;
    if ( !(unsigned __int8)sub_1804345CC() )
    {
      punk = 0LL;
      sub_180008184((__int64 *)&punk);
      Instance = CoCreateInstance(&stru_1806A61F8, 0LL, 1u, &stru_18060E2F0, (LPVOID *)&punk);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v19 = 1814;
LABEL_11:
        sub_1800E45D0((int)retaddr, v19, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Instance);
LABEL_22:
        sub_180008184((__int64 *)&punk);
LABEL_45:
        sub_180008184((__int64 *)&a8);
        return (unsigned int)v18;
      }
      Instance = ((__int64 (__fastcall *)(IUnknown *, __int128 *, __int64, __int64, _DWORD))punk->__vftable[1].QueryInterface)(
                   punk,
                   &xmmword_1805EE448,
                   a2,
                   2LL,
                   v13->__vftable);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v19 = 1816;
        goto LABEL_11;
      }
      ppvOut = 0LL;
      sub_180008184((__int64 *)&ppvOut);
      v20 = IUnknown_QueryService((IUnknown *)punkSite[3].__vftable, &stru_1806A5FC8, &stru_1806B7508, &ppvOut);
      v18 = v20;
      if ( v20 < 0 )
      {
        v21 = 1824;
LABEL_18:
        sub_1800E45D0((int)retaddr, v21, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v20);
LABEL_21:
        sub_180008184((__int64 *)&ppvOut);
        goto LABEL_22;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut);
      IUnknown_SetSite(punk, punkSite);
      v22 = punk;
      sub_180008184((__int64 *)&a8);
      v20 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64, _BYTE **))v22->__vftable[1].Release)(
              v22,
              a5,
              a6,
              a4,
              a3,
              a7,
              &a8);
      v18 = v20;
      if ( v20 < 0 )
      {
        v21 = 1828;
        goto LABEL_18;
      }
      IUnknown_SetSite(punk, 0LL);
      v20 = sub_180433EA4((__int64)punkSite, (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a8);
      v18 = v20;
      if ( v20 < 0 )
      {
        v21 = 1830;
        goto LABEL_18;
      }
      v34[0] = 0LL;
      sub_180008184((__int64 *)&punkSite[39]);
      v23 = (**(__int64 (__fastcall ***)(_BYTE *, _DWORD *, IUnknown *))a8)(a8, dword_18060E418, punkSite + 39);
      v18 = v23;
      if ( v23 < 0 )
      {
        sub_1800E45D0((int)retaddr, 1833, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v23);
        sub_180008184(v34);
        goto LABEL_21;
      }
      sub_180008184(v34);
      sub_180008184((__int64 *)&ppvOut);
      sub_180008184((__int64 *)&punk);
LABEL_47:
      sub_180008184((__int64 *)&a8);
      return 0LL;
    }
    v24 = (IUnknown **)&punkSite[33];
    IUnknown_SetSite((IUnknown *)punkSite[33].__vftable, punkSite);
    sub_180008184((__int64 *)&punkSite[33]);
    sub_180008184((__int64 *)&punkSite[33]);
    punkSite[33].__vftable = 0LL;
    sub_1804397A8(v34);
    v25 = v34[0];
    if ( v34[0] )
    {
      v18 = sub_1804395B4(v34[0], &xmmword_1806231A0, &punkSite[33]);
      sub_18043CA30(v25);
      if ( v18 >= 0 )
      {
        v28 = IUnknown_SetSite(*v24, punkSite);
        v18 = v28;
        if ( v28 >= 0 )
        {
          ppvOut = 0LL;
          sub_1800CA7D0((__int64 *)&ppvOut);
          v29 = sub_180432480((__int64)punkSite, &ppvOut);
          v18 = v29;
          if ( v29 >= 0 )
          {
            punk = 0LL;
            sub_1800CE624((__int64 *)&punk);
            v30 = sub_180432548((__int64)punkSite, &punk);
            v18 = v30;
            if ( v30 >= 0 )
            {
              v32 = *v24;
              sub_180008184((__int64 *)&a8);
              v30 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, __int64, _DWORD, IUnknown *, _BYTE **))v32->__vftable[1].QueryInterface)(
                      v32,
                      ppvOut,
                      a2,
                      2LL,
                      v13->__vftable,
                      punk,
                      &a8);
              v18 = v30;
              if ( v30 >= 0 )
              {
                v30 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64))(*v24)->__vftable[1].AddRef)(
                        *v24,
                        a5,
                        a6,
                        a4,
                        v37,
                        a7);
                v18 = v30;
                if ( v30 >= 0 )
                {
                  v30 = IUnknown_SetSite(*v24, 0LL);
                  v18 = v30;
                  if ( v30 >= 0 )
                  {
                    v30 = sub_180433EA4((__int64)punkSite, (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a8);
                    v18 = v30;
                    if ( v30 >= 0 )
                    {
                      sub_1800CE624((__int64 *)&punk);
                      sub_1800CA7D0((__int64 *)&ppvOut);
                      goto LABEL_47;
                    }
                    v31 = 1852;
                  }
                  else
                  {
                    v31 = 1851;
                  }
                }
                else
                {
                  v31 = 1850;
                }
              }
              else
              {
                v31 = 1848;
              }
            }
            else
            {
              v31 = 1847;
            }
            sub_1800E45D0((int)retaddr, v31, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v30);
            sub_1800CE624((__int64 *)&punk);
          }
          else
          {
            sub_1800E45D0((int)retaddr, 1845, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v29);
          }
          sub_1800CA7D0((__int64 *)&ppvOut);
          goto LABEL_45;
        }
        v26 = v28;
        v27 = 1842;
LABEL_30:
        sub_1800E45D0((int)retaddr, v27, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v26);
        goto LABEL_45;
      }
    }
    else
    {
      v18 = -2147024882;
      sub_1800E45D0(
        (int)retaddr,
        41,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        -2147024882);
    }
    v26 = v18;
    v27 = 1841;
    goto LABEL_30;
  }
  sub_180438380();
  *v12 = 1;
  return 0LL;
}
