/*
 * XREFs of sub_1803DC790 @ 0x1803DC790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D5E9C @ 0x1803D5E9C (sub_1803D5E9C.c)
 *     sub_1803D8AF0 @ 0x1803D8AF0 (sub_1803D8AF0.c)
 *     sub_1803DAA18 @ 0x1803DAA18 (sub_1803DAA18.c)
 *     sub_1803DBE24 @ 0x1803DBE24 (sub_1803DBE24.c)
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 *     sub_1803E1040 @ 0x1803E1040 (sub_1803E1040.c)
 *     sub_1803E2150 @ 0x1803E2150 (sub_1803E2150.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803DC790(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  LPVOID v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  char v12; // bl
  __int64 v13; // rdi
  char v14; // al
  int v15; // ecx
  LPVOID v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  char v20[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  _QWORD v26[40]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]

  v25 = -2LL;
  v6 = sub_1800CB590();
  sub_1800A399C((__int64)v26, v6[1], (__int64)"PresentationChangeActivity");
  v26[0] = off_1806829E0;
  sub_1803E2150(v26);
  v7 = sub_1800CB590();
  if ( sub_1800C8618((__int64)v7) )
  {
    sub_1800CB590();
    sub_1803DAA18(v8, (const WCHAR *)L"Client window ready for presentation");
  }
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    sub_1803D8AF0((__int64)v26, v20[0]);
    v21 = 0LL;
    sub_1800CA7D0(&v21);
    v11 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_18060E218, &v21);
    v10 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        1142,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
LABEL_30:
      sub_1800CA7D0(&v21);
      goto LABEL_31;
    }
    v12 = 0;
    v24 = 0LL;
    sub_1800C6098(a1 + 224, (__int64)&lpCriticalSection);
    sub_1803DBE24(a1, &v23, v21);
    if ( v23 == *(_QWORD *)(a1 + 272) )
    {
      v10 = -2147023728;
      sub_1800E45D0(
        (int)retaddr,
        1292,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      sub_1800E45D0(
        (int)retaddr,
        1149,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147023728);
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
LABEL_28:
      if ( *((_QWORD *)&v24 + 1) )
        sub_18011F294(*((volatile signed __int32 **)&v24 + 1));
      goto LABEL_30;
    }
    sub_1803D5E9C((__int64 *)&v24, (__int64 *)(v23 + 24));
    v13 = v24;
    v14 = 1;
    if ( !*(_BYTE *)(v24 + 80) )
    {
      if ( !v20[0] )
        goto LABEL_19;
      v15 = 3;
      if ( *(int *)(v24 + 84) < 3 )
      {
        if ( *(_DWORD *)(v24 + 84) != 1 && *(_BYTE *)(v24 + 81) )
        {
          v12 = 0;
          v15 = 2;
        }
        else
        {
          v12 = 1;
        }
        *(_DWORD *)(v24 + 84) = v15;
      }
    }
    if ( v20[0] )
    {
LABEL_20:
      *(_BYTE *)(v13 + 80) = v14;
      if ( lpCriticalSection )
        LeaveCriticalSection(lpCriticalSection);
      if ( !v12 )
        goto LABEL_27;
      v16 = sub_1800CB590();
      if ( sub_1800C8618((__int64)v16) )
      {
        sub_1800CB590();
        sub_1803DAA18(
          v17,
          (const WCHAR *)L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 72LL))(a2, *(_QWORD *)(v13 + 24));
      *(_QWORD *)(v13 + 24) = 0LL;
      v18 = sub_1803DDF80(a1, v13);
      v10 = v18;
      if ( v18 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          1167,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v18);
      }
      else
      {
LABEL_27:
        sub_1800A3830((__int64)v26, 0);
        v10 = 0;
      }
      goto LABEL_28;
    }
LABEL_19:
    v14 = 0;
    goto LABEL_20;
  }
  sub_1800E45D0(
    (int)retaddr,
    1138,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v9);
LABEL_31:
  sub_1803E1040(v26);
  return v10;
}
