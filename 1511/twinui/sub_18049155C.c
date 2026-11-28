/*
 * XREFs of sub_18049155C @ 0x18049155C
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048D2DC @ 0x18048D2DC (sub_18048D2DC.c)
 *     sub_18048EE34 @ 0x18048EE34 (sub_18048EE34.c)
 *     sub_180491DD0 @ 0x180491DD0 (sub_180491DD0.c)
 *     sub_180492394 @ 0x180492394 (sub_180492394.c)
 *     sub_1804927F0 @ 0x1804927F0 (sub_1804927F0.c)
 */

__int64 __fastcall sub_18049155C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  _QWORD *v10; // rax
  int v11; // ebx
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // edx
  int v19; // eax
  LPVOID v20; // rax
  __int64 v21; // r9
  LPVOID v22; // rax
  __int64 v23; // r9
  LPVOID v24; // rax
  __int64 v25; // r9
  LPVOID v26; // rax
  __int64 v27; // r9
  LPVOID v28; // rax
  __int64 v29; // r9
  LPVOID v30; // rax
  LPVOID v31; // rax
  LPVOID v32; // rax
  LPVOID v33; // rax
  LPVOID v34; // rax
  volatile signed __int32 *v36; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v37; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v38[40]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v39[32]; // [rsp+180h] [rbp+80h] BYREF
  volatile signed __int32 **v40; // [rsp+1A0h] [rbp+A0h]
  int v41; // [rsp+1A8h] [rbp+A8h]
  int v42; // [rsp+1ACh] [rbp+ACh]
  _UNKNOWN *retaddr; // [rsp+208h] [rbp+108h]

  v10 = sub_1800C9380();
  sub_1800A399C((__int64)v38, v10[1], (__int64)"_DoSwapDisplaysActivity");
  v38[0] = off_180695298;
  sub_18048EE34((__int64)v38, a2, a3, a4, a5, a6);
  v11 = sub_180491DD0(a1);
  v12 = *(_DWORD **)(v38[6] + 40LL);
  if ( *v12 > 5u && sub_18010E4F4((__int64)v12, 0x200000000000LL) )
  {
    v42 = 0;
    v40 = &v36;
    LODWORD(v36) = v11;
    v41 = 4;
    sub_1800AEDB0(v13, byte_18064F686, (const GUID *)(v14 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v39);
  }
  if ( v11 != 3 )
  {
    v33 = sub_1800C9380();
    if ( sub_1800C8618((__int64)v33) )
    {
      v34 = sub_1800C9380();
      sub_1800C940C(v34, L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_59;
  }
  v37 = 0LL;
  sub_180008184((__int64 *)&v37);
  v15 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a2 + 232LL))(a2, &v37);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v36 = 0LL;
    if ( a3 )
    {
      sub_180008184((__int64 *)&v36);
      v17 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a3 + 232LL))(a3, &v36);
      v16 = v17;
      if ( v17 < 0 )
      {
        v18 = 1156;
LABEL_49:
        sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v17);
        sub_180008184((__int64 *)&v36);
        goto LABEL_50;
      }
    }
    else
    {
      sub_1800B55AC((__int64 *)&v36, a4);
    }
    v19 = sub_1800C113C(v36, v37);
    if ( (a5 & 2) == 0 )
    {
      if ( v19 )
      {
        v20 = sub_1800C9380();
        if ( sub_1800C8618((__int64)v20) )
        {
          v22 = sub_1800C9380();
          sub_1800C940C(
            v22,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( a3 )
        {
          v17 = sub_180492394(a1, a3, v36, 0LL);
          v16 = v17;
          if ( v17 < 0 )
          {
            v18 = 1174;
            goto LABEL_49;
          }
        }
        LOBYTE(v21) = 1;
        v17 = sub_1804927F0(a1, a2, v36, v21);
        v16 = v17;
        if ( v17 < 0 )
        {
          v18 = 1176;
          goto LABEL_49;
        }
      }
      else
      {
        sub_18048CD4C(
          L"CProjectionManager::_DoSwapDisplays - move anchor to the target's display and maximize target where anchor was");
        if ( a3 )
        {
          v17 = sub_1804927F0(a1, a3, v37, 0LL);
          v16 = v17;
          if ( v17 < 0 )
          {
            v18 = 1183;
            goto LABEL_49;
          }
        }
        LOBYTE(v23) = 1;
        v17 = sub_1804927F0(a1, a2, v36, v23);
        v16 = v17;
        if ( v17 < 0 )
        {
          v18 = 1185;
          goto LABEL_49;
        }
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 24LL))(*(_QWORD *)(a1 + 248), a2);
      goto LABEL_56;
    }
    if ( (a6 & 2) != 0 )
    {
      if ( v19 )
      {
        sub_18048CD4C(L"CProjectionManager::_DoSwapDisplays - target and anchor both visible on same monitor; don't swap");
LABEL_56:
        sub_180008184((__int64 *)&v36);
        sub_180008184((__int64 *)&v37);
LABEL_59:
        sub_1800A3830((__int64)v38, 0);
        v16 = 0;
        goto LABEL_60;
      }
      v28 = sub_1800C9380();
      if ( sub_1800C8618((__int64)v28) )
      {
        v30 = sub_1800C9380();
        sub_1800C940C(
          v30,
          L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
      }
      if ( a3 )
      {
        v17 = sub_1804927F0(a1, a3, v37, 0LL);
        v16 = v17;
        if ( v17 < 0 )
        {
          v18 = 1231;
          goto LABEL_49;
        }
      }
      LOBYTE(v29) = 1;
      v17 = sub_1804927F0(a1, a2, v36, v29);
      v16 = v17;
      if ( v17 < 0 )
      {
        v18 = 1233;
        goto LABEL_49;
      }
      if ( (a5 & 4) == 0 || !a3 )
        goto LABEL_56;
      v31 = sub_1800C9380();
      if ( sub_1800C8618((__int64)v31) )
      {
        v32 = sub_1800C9380();
        sub_1800C940C(
          v32,
          L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
      }
    }
    else if ( v19 )
    {
      v24 = sub_1800C9380();
      if ( sub_1800C8618((__int64)v24) )
      {
        v26 = sub_1800C9380();
        sub_1800C940C(
          v26,
          L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
      }
      LOBYTE(v25) = 1;
      v17 = sub_180492394(a1, a2, v37, v25);
      v16 = v17;
      if ( v17 < 0 )
      {
        v18 = 1199;
        goto LABEL_49;
      }
      if ( !a3 )
        goto LABEL_56;
      v17 = sub_1804927F0(a1, a3, v37, 0LL);
      v16 = v17;
      if ( v17 < 0 )
      {
        v18 = 1202;
        goto LABEL_49;
      }
    }
    else
    {
      sub_18048CD4C(
        L"CProjectionManager::_DoSwapDisplays - move target to the anchor's display and maximize anchor where target was");
      LOBYTE(v27) = 1;
      v17 = sub_1804927F0(a1, a2, v36, v27);
      v16 = v17;
      if ( v17 < 0 )
      {
        v18 = 1208;
        goto LABEL_49;
      }
      if ( !a3 )
        goto LABEL_56;
      v17 = sub_1804927F0(a1, a3, v37, 0LL);
      v16 = v17;
      if ( v17 < 0 )
      {
        v18 = 1211;
        goto LABEL_49;
      }
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 24LL))(*(_QWORD *)(a1 + 248), a3);
    goto LABEL_56;
  }
  sub_1800E45D0((int)retaddr, 1152, (int)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v15);
LABEL_50:
  sub_180008184((__int64 *)&v37);
LABEL_60:
  sub_18048D2DC(v38);
  return v16;
}
