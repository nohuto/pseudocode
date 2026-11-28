/*
 * XREFs of sub_180490890 @ 0x180490890
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E11E0 @ 0x1801E11E0 (sub_1801E11E0.c)
 *     sub_18048CC18 @ 0x18048CC18 (sub_18048CC18.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048D138 @ 0x18048D138 (sub_18048D138.c)
 *     sub_18048D284 @ 0x18048D284 (sub_18048D284.c)
 *     sub_18048D4CC @ 0x18048D4CC (sub_18048D4CC.c)
 *     sub_18048DDAC @ 0x18048DDAC (sub_18048DDAC.c)
 *     sub_18048E218 @ 0x18048E218 (sub_18048E218.c)
 *     sub_18048EB74 @ 0x18048EB74 (sub_18048EB74.c)
 *     sub_180491DD0 @ 0x180491DD0 (sub_180491DD0.c)
 *     sub_180492010 @ 0x180492010 (sub_180492010.c)
 *     sub_180492228 @ 0x180492228 (sub_180492228.c)
 *     sub_180492394 @ 0x180492394 (sub_180492394.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 *     sub_1804932D8 @ 0x1804932D8 (sub_1804932D8.c)
 */

__int64 __fastcall sub_180490890(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR *a5,
        char a6,
        char a7,
        __int64 a8)
{
  volatile signed __int32 *v9; // rsi
  _QWORD *v12; // rax
  int v13; // eax
  int v14; // ebx
  int v15; // edx
  LPVOID v16; // rax
  __int64 v17; // rdi
  LPVOID v18; // rax
  volatile signed __int32 *v19; // rdi
  LPVOID v20; // rax
  IUnknown **v21; // rax
  volatile signed __int32 *v22; // rdi
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  int v26; // edx
  LPVOID v27; // rax
  int v28; // eax
  int v29; // edx
  __int64 v30; // rsi
  __int64 v31; // r9
  char v32; // bl
  __int64 v33; // r9
  volatile signed __int32 **v34; // rcx
  int v35; // eax
  int v36; // eax
  int v37; // edx
  LPVOID v38; // rax
  int v39; // eax
  int v40; // r9d
  int v41; // edx
  int v42; // eax
  volatile signed __int32 *v44; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v45; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v46; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v49; // [rsp+68h] [rbp-98h] BYREF
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  __int128 v52; // [rsp+80h] [rbp-80h]
  __int64 *v53; // [rsp+90h] [rbp-70h]
  __int128 v54; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v55; // [rsp+A8h] [rbp-58h]
  char v56; // [rsp+B0h] [rbp-50h]
  _QWORD v57[40]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+158h]

  v9 = (volatile signed __int32 *)a5;
  v51 = a8;
  v47 = (volatile signed __int32 *)a3;
  v12 = sub_1800C9380();
  sub_1800A399C((__int64)v57, v12[1], (__int64)"_DoStartProjectingActivity");
  v57[0] = off_1806952B0;
  sub_18048EB74((__int64)v57, (__int64)a2, (__int64)v47, a4, a5, a6, a7);
  (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v51 + 88LL))(v51, a2);
  v48 = 0LL;
  if ( !a5 )
    goto LABEL_11;
  v13 = sub_1804932D8(a5, &v49);
  v9 = 0LL;
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( sub_18048E218() )
    {
      v16 = sub_1800C9380();
      sub_1800C940C(
        v16,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v17 = *(_QWORD *)(a1 + 240);
    sub_180008184(&v48);
    v13 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, __int64 *))(*(_QWORD *)v17 + 48LL))(
            v17,
            v49,
            &v48);
    v14 = v13;
    if ( v13 < 0 )
    {
      v15 = 951;
      goto LABEL_8;
    }
    if ( sub_18048E218() )
    {
      v18 = sub_1800C9380();
      sub_1800C940C(
        v18,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
LABEL_11:
    v19 = v9;
    v49 = v9;
    if ( v47 == v9 )
      goto LABEL_24;
    sub_1800CA7D0((__int64 *)&v49);
    if ( (int)sub_18048DDAC(a1 + 168, (__int64)v47, (__int64 *)&v49) >= 0 )
    {
      v19 = v49;
      if ( !(unsigned int)sub_1800C113C(v49, a2) )
        goto LABEL_24;
      sub_1800CA7D0((__int64 *)&v49);
LABEL_23:
      v19 = v49;
LABEL_24:
      *((_QWORD *)&v52 + 1) = a1;
      *(_QWORD *)&v52 = &v47;
      v56 = 1;
      v53 = &v51;
      v55 = &v51;
      v54 = v52;
      LODWORD(v46) = sub_180491DD0(a1);
      v24 = (int)v46;
      sub_18048CC18((__int64)v57);
      if ( v24 == 3 )
      {
        sub_18048CD4C(L"CProjectionManager::_DoStartProjecting - in multi-mon extend mode");
        v45 = v9;
        if ( v47 == v9 )
        {
          sub_1800B55AC((__int64 *)&v45, a4);
        }
        else
        {
          sub_180008184((__int64 *)&v45);
          v25 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v47 + 232LL))(
                  v47,
                  &v45);
          v14 = v25;
          if ( v25 < 0 )
          {
            v26 = 1005;
LABEL_62:
            sub_1800E45D0((int)retaddr, v26, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v25);
LABEL_73:
            v34 = &v45;
LABEL_74:
            sub_180043A60((__int64 *)v34);
LABEL_103:
            sub_18048D138((__int64)&v54);
            goto LABEL_104;
          }
          v25 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v45 + 56LL))(v45, &v50);
          v14 = v25;
          if ( v25 < 0 )
          {
            v26 = 1006;
            goto LABEL_62;
          }
          LODWORD(v46) = 0;
          if ( v50 )
          {
            if ( !v48 )
              goto LABEL_52;
            v25 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v48 + 56LL))(v48, &v46);
            v14 = v25;
            if ( v25 < 0 )
            {
              v26 = 1031;
              goto LABEL_62;
            }
            if ( (_DWORD)v46 )
            {
              v30 = *(_QWORD *)(a1 + 240);
              v44 = 0LL;
              sub_180008184((__int64 *)&v44);
              v28 = (*(__int64 (__fastcall **)(__int64, __int64, volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v30 + 104LL))(
                      v30,
                      1LL,
                      v45,
                      &v44);
              v14 = v28;
              if ( v28 < 0 )
              {
                v29 = 1038;
                goto LABEL_72;
              }
              v28 = sub_1804927F0(a1, v47, v44, 0LL);
              v14 = v28;
              if ( v28 < 0 )
              {
                v29 = 1039;
                goto LABEL_72;
              }
LABEL_49:
              sub_180008184((__int64 *)&v45);
              sub_180007414(&v44);
              v45 = v44;
              sub_180043A60((__int64 *)&v44);
            }
          }
          else
          {
            if ( !v48 )
              goto LABEL_108;
            v25 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v48 + 56LL))(v48, &v46);
            v14 = v25;
            if ( v25 < 0 )
            {
              v26 = 1013;
              goto LABEL_62;
            }
            if ( !(_DWORD)v46 )
            {
LABEL_108:
              if ( sub_18048E218() )
              {
                v27 = sub_1800C9380();
                sub_1800C940C(v27, L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
              }
              v44 = 0LL;
              sub_180008184((__int64 *)&v44);
              v28 = sub_180492010(a1, &v44);
              v14 = v28;
              if ( v28 < 0 )
              {
                v29 = 1020;
LABEL_72:
                sub_1800E45D0(
                  (int)retaddr,
                  v29,
                  (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  v28);
                sub_180043A60((__int64 *)&v44);
                goto LABEL_73;
              }
              v28 = sub_1804927F0(a1, v47, v44, 0LL);
              v14 = v28;
              if ( v28 < 0 )
              {
                v29 = 1021;
                goto LABEL_72;
              }
              goto LABEL_49;
            }
          }
        }
        if ( v48 )
        {
          sub_18048CD4C(L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay != nullptr");
          v44 = 0LL;
          sub_180008184((__int64 *)&v44);
          v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)a2 + 232LL))(
                  a2,
                  &v44);
          v14 = v28;
          if ( v28 < 0 )
          {
            v29 = 1082;
            goto LABEL_72;
          }
          v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, volatile signed __int32 **))(*(_QWORD *)v44 + 96LL))(
                  v44,
                  v48,
                  &v46);
          v14 = v28;
          if ( v28 < 0 )
          {
            v29 = 1084;
            goto LABEL_72;
          }
          if ( (_DWORD)v46 )
          {
            v28 = sub_180492228(a1, a2);
            v14 = v28;
            if ( v28 < 0 )
            {
              v29 = 1088;
              goto LABEL_72;
            }
          }
          else
          {
            sub_18048CD4C(L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay move view to the target display");
            LOBYTE(v33) = 1;
            v28 = sub_1804927F0(a1, a2, v48, v33);
            v14 = v28;
            if ( v28 < 0 )
            {
              v29 = 1093;
              goto LABEL_72;
            }
          }
          sub_180043A60((__int64 *)&v44);
LABEL_76:
          if ( v47 )
          {
            sub_18048CD4C(L"CProjectionManager::_DoStartProjecting - pGlomAnchor != nullptr => StealForegroundActivateGlom");
            v35 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 248) + 24LL))(
                    *(_QWORD *)(a1 + 248),
                    v47);
            if ( v35 < 0 )
              sub_180145174(
                (int)retaddr,
                1101,
                (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                v35);
          }
          sub_180043A60((__int64 *)&v45);
          goto LABEL_80;
        }
LABEL_52:
        sub_18048CD4C(L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay == nullptr");
        if ( (a6 & 2) == 0 )
          goto LABEL_60;
        v44 = 0LL;
        sub_180008184((__int64 *)&v44);
        v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)a2 + 232LL))(
                a2,
                &v44);
        v14 = v28;
        if ( v28 < 0 )
        {
          v29 = 1059;
          goto LABEL_72;
        }
        v28 = (*(__int64 (__fastcall **)(volatile signed __int32 *, int *))(*(_QWORD *)v44 + 56LL))(v44, &v50);
        v14 = v28;
        if ( v28 < 0 )
        {
          v29 = 1060;
          goto LABEL_72;
        }
        v32 = -(v50 != 0);
        sub_180043A60((__int64 *)&v44);
        if ( (v32 & 1) != 0 )
        {
LABEL_60:
          LOBYTE(v31) = 1;
          v25 = sub_180492394(a1, a2, v45, v31);
          v14 = v25;
          if ( v25 < 0 )
          {
            v26 = 1069;
            goto LABEL_62;
          }
        }
        else
        {
          v25 = sub_180492228(a1, a2);
          v14 = v25;
          if ( v25 < 0 )
          {
            v26 = 1073;
            goto LABEL_62;
          }
        }
        goto LABEL_76;
      }
      if ( sub_18048E218() )
      {
        v38 = sub_1800C9380();
        sub_1800C940C(v38, L"CProjectionManager::_DoStartProjecting - single monitor case");
      }
      if ( v48 )
      {
        v44 = 0LL;
        sub_180008184((__int64 *)&v44);
        v39 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)a2 + 232LL))(
                a2,
                &v44);
        v14 = v39;
        if ( v39 < 0 )
        {
          v40 = v39;
          v41 = 1112;
LABEL_92:
          sub_1800E45D0((int)retaddr, v41, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v40);
          v34 = &v44;
          goto LABEL_74;
        }
        v42 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64, volatile signed __int32 **))(*(_QWORD *)v44 + 96LL))(
                v44,
                v48,
                &v46);
        v14 = v42;
        if ( v42 < 0 )
        {
          v40 = v42;
          v41 = 1114;
          goto LABEL_92;
        }
        if ( !(_DWORD)v46 )
        {
          v14 = -2147023728;
          v41 = 1115;
          v40 = -2147023728;
          goto LABEL_92;
        }
        sub_180043A60((__int64 *)&v44);
      }
      v36 = sub_180492228(a1, a2);
      v14 = v36;
      if ( v36 >= 0 )
      {
        if ( (a6 & 2) != 0
          || (v36 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(a1 + 248) + 24LL))(
                      *(_QWORD *)(a1 + 248),
                      a2),
              v14 = v36,
              v36 >= 0) )
        {
LABEL_80:
          v36 = sub_18048D4CC((RTL_SRWLOCK *)(a1 + 168), v51);
          v14 = v36;
          if ( v36 >= 0 )
          {
            if ( v19 && v47 )
              (*(void (__fastcall **)(_QWORD, volatile signed __int32 *, volatile signed __int32 *))(**(_QWORD **)(a1 + 248) + 56LL))(
                *(_QWORD *)(a1 + 248),
                v19,
                v47);
            v56 = 0;
            sub_1800A3830((__int64)v57, 0);
            v14 = 0;
            goto LABEL_103;
          }
          v37 = 1128;
          goto LABEL_82;
        }
        v37 = 1123;
      }
      else
      {
        v37 = 1119;
      }
LABEL_82:
      sub_1800E45D0((int)retaddr, v37, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v36);
      goto LABEL_103;
    }
    if ( sub_18048E218() )
    {
      v20 = sub_1800C9380();
      sub_1800C940C(v20, L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v45 = v9;
    sub_180008184((__int64 *)&v45);
    v21 = (IUnknown **)sub_180112850(a1 + 24, &v46);
    v14 = sub_18013F1DC(*v21, (__int64)v47, &v45);
    sub_1800B27BC(&v46);
    if ( v14 >= 0 )
    {
      v22 = v45;
      v44 = v9;
      sub_1801368F0(&v44);
      v23 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))(*(_QWORD *)v22 + 80LL))(
              v22,
              &dword_1805F5C08,
              &v44);
      v14 = v23;
      if ( v23 >= 0 )
      {
        (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v51 + 104LL))(v51, v44);
        sub_1801368F0(&v44);
        sub_180043A60((__int64 *)&v45);
        goto LABEL_23;
      }
      sub_1800E45D0((int)retaddr, 976, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v23);
      sub_1801368F0(&v44);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 973, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v14);
    }
    sub_180043A60((__int64 *)&v45);
LABEL_104:
    sub_1801E11E0((__int64 *)&v49);
    goto LABEL_105;
  }
  v15 = 948;
LABEL_8:
  sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v13);
LABEL_105:
  sub_180043A60(&v48);
  sub_18048D284(v57);
  return (unsigned int)v14;
}
