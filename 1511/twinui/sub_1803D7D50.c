/*
 * XREFs of sub_1803D7D50 @ 0x1803D7D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800CEB98 @ 0x1800CEB98 (sub_1800CEB98.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 *     sub_1803D72EC @ 0x1803D72EC (sub_1803D72EC.c)
 *     sub_1803D8390 @ 0x1803D8390 (sub_1803D8390.c)
 *     sub_1803DA940 @ 0x1803DA940 (sub_1803DA940.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_18059FC0C @ 0x18059FC0C (sub_18059FC0C.c)
 *     sub_18059FDBC @ 0x18059FDBC (sub_18059FDBC.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_1803D7D50(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int128 *, __int64 *), int a3)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdi
  LPVOID v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  LPVOID v16; // rax
  __int64 v17; // rcx
  LPVOID v18; // rax
  __int64 v19; // rcx
  LPVOID v20; // rax
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v23; // [rsp+28h] [rbp-E0h] BYREF
  int v24; // [rsp+30h] [rbp-D8h]
  int v25; // [rsp+38h] [rbp-D0h]
  int v26; // [rsp+40h] [rbp-C8h]
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+50h] [rbp-B8h]
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A8h]
  _QWORD v31[11]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-48h]
  void *v33; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  void *v36; // [rsp+E0h] [rbp-28h]
  __int64 v37; // [rsp+E8h] [rbp-20h]
  _BYTE v38[16]; // [rsp+F0h] [rbp-18h] BYREF
  void *retaddr; // [rsp+108h] [rbp+0h]
  int v41; // [rsp+128h] [rbp+20h] BYREF

  v35 = -2LL;
  try
  {
    if ( a3 )
    {
      if ( a3 == 1 && *(_DWORD *)(a1 + 160) )
      {
        *(_DWORD *)(a1 + 160) = 0;
        sub_18059FDBC(a1 + 128);
        v18 = sub_1800CB590();
        if ( sub_1800C8618((__int64)v18) )
        {
          sub_1800CB590();
          sub_1803DAA18(v19, L"Stop modal");
        }
        sub_1803D72EC((_QWORD *)a1);
      }
    }
    else
    {
      v22 = 0LL;
      v31[10] = &v22;
      v31[4] = &v22;
      v31[1] = &v22;
      sub_180008184(&v22);
      v5 = (**a2)(a2, &xmmword_1806A9528, &v22);
      v30 = v5;
      v31[6] = retaddr;
      if ( v5 < 0 )
        sub_180214728(
          (int)retaddr,
          1766,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v5);
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 48LL))(v22, &v41);
      v28 = v6;
      v33 = retaddr;
      if ( v6 < 0 )
        sub_180214728(
          (int)retaddr,
          1769,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v6);
      v23 = 0LL;
      sub_1803D8390(a1 + *(int *)(*(_QWORD *)(a1 + 8) + 4LL) + 8LL, &SRWLock);
      v7 = *(_QWORD *)(a1 + 112);
      v31[8] = v7;
      if ( !v7 )
      {
        v8 = sub_1800CB590();
        if ( sub_1800C8618((__int64)v8) )
        {
          sub_1800CB590();
          sub_1803DAA18(v11, L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        sub_1803DA940(retaddr, v9, v10, 2147549183LL);
      }
      v37 = v7;
      v12 = *(_QWORD *)(v7 + 8);
      v31[2] = &v23;
      v31[3] = &v23;
      sub_1800CA7D0(&v23);
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v23);
      v25 = v13;
      v31[5] = retaddr;
      if ( v13 < 0 )
        sub_180214728(
          (int)retaddr,
          1781,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v13);
      v31[7] = SRWLock;
      ReleaseSRWLockExclusive(SRWLock);
      v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 24LL))(v23, &v29);
      v26 = v14;
      v31[9] = retaddr;
      if ( v14 < 0 )
        sub_180214728(
          (int)retaddr,
          1786,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v14);
      v32 = *(_QWORD *)(a1 + 104);
      v34 = *(_QWORD *)(v32 + 208);
      v15 = sub_18059FC0C(a1 + 128, v29, v41);
      v24 = v15;
      v36 = retaddr;
      if ( v15 < 0 )
        sub_180214728(
          (int)retaddr,
          1790,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v15);
      v31[0] = a1;
      sub_1800CEB98((__int64)v38, v31);
      *(_DWORD *)(a1 + 160) = 1;
      v38[8] = 0;
      v16 = sub_1800CB590();
      if ( sub_1800C8618((__int64)v16) )
      {
        sub_1800CB590();
        sub_1803DAA18(v17, L"Start modal");
      }
      sub_1800CA7D0(&v23);
      sub_180008184(&v22);
    }
  }
  catch ( ... )
  {
    v20 = sub_1800CB590();
    if ( sub_1800C8618((__int64)v20) )
    {
      sub_1800CB590();
      sub_1803DAA18(v21, L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    sub_1803D72EC((_QWORD *)a1);
  }
}
