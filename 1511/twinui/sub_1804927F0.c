/*
 * XREFs of sub_1804927F0 @ 0x1804927F0
 * Callers:
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 *     sub_180492394 @ 0x180492394 (sub_180492394.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E08 @ 0x1800D9E08 (sub_1800D9E08.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CA00 @ 0x18048CA00 (sub_18048CA00.c)
 *     sub_180492098 @ 0x180492098 (sub_180492098.c)
 *     sub_180492740 @ 0x180492740 (sub_180492740.c)
 */

__int64 __fastcall sub_1804927F0(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // r15
  IUnknown **v8; // rax
  int v9; // ebx
  IUnknown *v10; // rdi
  int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // edx
  signed int v15; // edx
  int v16; // eax
  signed int v17; // ecx
  int v18; // ebx
  int v19; // edi
  int v20; // eax
  int v21; // eax
  int v22; // eax
  IUnknown **v23; // rax
  int v24; // r9d
  int v25; // edx
  int v26; // eax
  __int64 v27; // rdi
  IUnknown **v28; // rax
  IUnknown **v29; // rax
  int v30; // r9d
  int v31; // edx
  int v32; // eax
  int v33; // eax
  __int64 v34; // rcx
  int v35; // edx
  LPVOID v37; // rax
  LPVOID v38; // rax
  void *ppvOut; // [rsp+30h] [rbp-49h] BYREF
  void *v40; // [rsp+38h] [rbp-41h] BYREF
  IUnknown *v41; // [rsp+40h] [rbp-39h] BYREF
  __int128 v42; // [rsp+48h] [rbp-31h] BYREF
  __int64 v43; // [rsp+58h] [rbp-21h] BYREF
  __int64 v44; // [rsp+60h] [rbp-19h] BYREF
  int v45; // [rsp+68h] [rbp-11h] BYREF
  int v46; // [rsp+70h] [rbp-9h] BYREF
  int v47; // [rsp+74h] [rbp-5h]
  int v48; // [rsp+78h] [rbp-1h]
  int v49; // [rsp+7Ch] [rbp+3h]
  int v50; // [rsp+80h] [rbp+7h] BYREF
  int v51; // [rsp+84h] [rbp+Bh]
  int v52; // [rsp+88h] [rbp+Fh]
  int v53; // [rsp+8Ch] [rbp+13h]
  int v54; // [rsp+90h] [rbp+17h] BYREF
  int v55; // [rsp+94h] [rbp+1Bh]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4 || (int)sub_180492098(a1, a2, (__int64)&v45) >= 0 && v45 )
  {
    v40 = 0LL;
    sub_1800CA7D0((__int64 *)&v40);
    v27 = a1 + 24;
    v28 = (IUnknown **)sub_180112850(a1 + 24, &v42);
    v9 = IUnknown_QueryService(*v28, &stru_1805F5658, &stru_1805F5658, &v40);
    sub_1800B27BC((volatile signed __int32 **)&v42);
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1374, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
LABEL_64:
      sub_1800CA7D0((__int64 *)&v40);
      return (unsigned int)v9;
    }
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    v29 = (IUnknown **)sub_180112850(v27, &v42);
    v9 = sub_18013F1DC(*v29, a2, &ppvOut);
    sub_1800B27BC((volatile signed __int32 **)&v42);
    if ( v9 >= 0 )
    {
      v32 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, __int64, int))(*(_QWORD *)v40 + 64LL))(
              v40,
              ppvOut,
              0LL,
              a3,
              2);
      v9 = v32;
      if ( v32 >= 0 )
      {
        v41 = 0LL;
        sub_180008184((__int64 *)&v41);
        v33 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &v41);
        v9 = v33;
        if ( v33 >= 0 )
        {
          v33 = sub_180492740(v34, (__int64)ppvOut, v41);
          v9 = v33;
          if ( v33 >= 0 )
          {
            sub_180008184((__int64 *)&v41);
            sub_180008184((__int64 *)&ppvOut);
            sub_1800CA7D0((__int64 *)&v40);
            goto LABEL_67;
          }
          v35 = 1393;
        }
        else
        {
          v35 = 1387;
        }
        sub_1800E45D0((int)retaddr, v35, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v33);
        sub_180008184((__int64 *)&v41);
        goto LABEL_63;
      }
      v30 = v32;
      v31 = 1381;
    }
    else
    {
      v30 = v9;
      v31 = 1377;
    }
    sub_1800E45D0((int)retaddr, v31, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v30);
LABEL_63:
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_64;
  }
  v41 = 0LL;
  sub_180008184((__int64 *)&v41);
  v7 = a1 + 24;
  v8 = (IUnknown **)sub_180112850(a1 + 24, &v42);
  v9 = sub_18013F1DC(*v8, a2, &v41);
  sub_1800B27BC((volatile signed __int32 **)&v42);
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1401, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v9);
LABEL_49:
    sub_180008184((__int64 *)&v41);
    return (unsigned int)v9;
  }
  v40 = 0LL;
  v10 = v41;
  sub_1801368F0((volatile signed __int32 **)&v40);
  v11 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *, void **))v10->__vftable[3].AddRef)(v10, &dword_1805F5C08, &v40);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = 1403;
LABEL_10:
    sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v11);
LABEL_48:
    sub_1801368F0((volatile signed __int32 **)&v40);
    goto LABEL_49;
  }
  v11 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v40 + 24LL))(v40, &v46);
  v9 = v11;
  if ( v11 < 0 )
  {
    v12 = 1407;
    goto LABEL_10;
  }
  v43 = 0LL;
  sub_180008184(&v43);
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v43);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = 1409;
LABEL_17:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v13);
LABEL_47:
    sub_180008184(&v43);
    goto LABEL_48;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 88LL))(v43, &v54);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = 1411;
    goto LABEL_17;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 88LL))(a3, &v50);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = 1414;
    goto LABEL_17;
  }
  v15 = v50 + v46 - v54;
  v16 = v50 - v54 + v48;
  v17 = v51 + v47 - v55;
  *(_QWORD *)&v42 = __PAIR64__(v17, v15);
  DWORD2(v42) = v16;
  v18 = v49 - v47;
  HIDWORD(v42) = v51 - v55 + v49;
  v19 = v16 - v15;
  if ( v16 > v52 )
  {
    DWORD2(v42) = v52;
    v15 = v52 - v19;
    if ( v50 > v52 - v19 )
      v15 = v50;
    LODWORD(v42) = v15;
  }
  if ( v15 < v50 )
  {
    v20 = v19 + v50;
    LODWORD(v42) = v50;
    if ( v52 < v19 + v50 )
      v20 = v52;
    DWORD2(v42) = v20;
  }
  if ( v51 - v55 + v49 > v53 )
  {
    HIDWORD(v42) = v53;
    v17 = v53 - v18;
    if ( v51 > v53 - v18 )
      v17 = v51;
    DWORD1(v42) = v17;
  }
  if ( v17 < v51 )
  {
    v21 = v18 + v51;
    DWORD1(v42) = v51;
    if ( v53 < v18 + v51 )
      v21 = v53;
    HIDWORD(v42) = v21;
  }
  v44 = 0LL;
  v22 = sub_18048CA00(&v44, &v42);
  v9 = v22;
  if ( v22 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1448, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v22);
LABEL_46:
    sub_1800D9E08(&v44);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v23 = (IUnknown **)sub_180112850(v7, &v42);
  v9 = IUnknown_QueryService(*v23, &stru_1805F5350, &stru_1805F5340, &ppvOut);
  sub_1800B27BC((volatile signed __int32 **)&v42);
  if ( v9 < 0 )
  {
    v24 = v9;
    v25 = 1451;
LABEL_45:
    sub_1800E45D0((int)retaddr, v25, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v24);
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v26 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, v44, 0LL);
  v9 = v26;
  if ( v26 < 0 )
  {
    v25 = 1454;
LABEL_44:
    v24 = v26;
    goto LABEL_45;
  }
  v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 224LL))(a2, a3, 0LL);
  v9 = v26;
  if ( v26 < 0 )
  {
    v25 = 1457;
    goto LABEL_44;
  }
  v26 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, v44, 1LL);
  v9 = v26;
  if ( v26 < 0 )
  {
    v25 = 1459;
    goto LABEL_44;
  }
  sub_180008184((__int64 *)&ppvOut);
  sub_1800D9E08(&v44);
  sub_180008184(&v43);
  sub_1801368F0((volatile signed __int32 **)&v40);
  sub_180008184((__int64 *)&v41);
LABEL_67:
  v37 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v37) )
  {
    v38 = sub_1800C9380();
    sub_1800C940C(v38, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}
