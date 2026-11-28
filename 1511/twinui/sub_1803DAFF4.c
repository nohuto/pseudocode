/*
 * XREFs of sub_1803DAFF4 @ 0x1803DAFF4
 * Callers:
 *     sub_1803D6E90 @ 0x1803D6E90 (sub_1803D6E90.c)
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9AA0 @ 0x1800A9AA0 (sub_1800A9AA0.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D30DC @ 0x1803D30DC (sub_1803D30DC.c)
 *     sub_1803DC054 @ 0x1803DC054 (sub_1803DC054.c)
 *     sub_1803DD184 @ 0x1803DD184 (sub_1803DD184.c)
 *     sub_1803DD380 @ 0x1803DD380 (sub_1803DD380.c)
 *     sub_1803DE214 @ 0x1803DE214 (sub_1803DE214.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1803DAFF4(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  int v13; // edx
  bool v14; // bl
  __int64 v15; // r8
  int v16; // eax
  int v17; // r9d
  int v18; // ecx
  __int64 v19; // rdi
  int v20; // eax
  int v21; // edx
  __int64 v22; // rdi
  int v23; // eax
  int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // edx
  int v28; // eax
  int v30; // [rsp+28h] [rbp-59h]
  _BYTE v31[8]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v32; // [rsp+40h] [rbp-41h] BYREF
  __int64 v33; // [rsp+48h] [rbp-39h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-31h] BYREF
  __int64 v35; // [rsp+58h] [rbp-29h] BYREF
  HSTRING string; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v37[2]; // [rsp+68h] [rbp-19h] BYREF
  HSTRING_HEADER v38; // [rsp+78h] [rbp-9h] BYREF
  __int64 v39; // [rsp+90h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v37[1] = -2LL;
  v37[0] = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  string = 0LL;
  if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a3 + 104LL))(a3, &string) < 0 )
  {
    if ( a4 )
    {
      v11 = sub_1803DD380(v8, *(_QWORD *)(a2 + 8), L" ");
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 1444;
        goto LABEL_9;
      }
    }
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v11 = sub_1803DD380(v10, *(_QWORD *)(a2 + 8), StringRawBuffer);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 1439;
LABEL_9:
      sub_1800E45D0(
        (int)retaddr,
        v13,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v11);
      goto LABEL_46;
    }
  }
  sub_1800C6098(a1 + 224, (__int64)&lpCriticalSection);
  v14 = *(_DWORD *)(a2 + 88) == 1;
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v14 )
    goto LABEL_45;
  v35 = 0LL;
  sub_1803D30DC(v37, &v35);
  sub_1800A978C(&lpCriticalSection, v35);
  v39 = 0LL;
  sub_1800AD4D8(&v38, L"ModalExperienceOption.ShouldDisplayFullscreen", 0x2Eu, 0x2Du);
  v16 = sub_1800A9AA0(&lpCriticalSection, v39, v15, (__int64)v31);
  v18 = v31[0];
  if ( v16 < 0 )
    v18 = 0;
  v39 = 0LL;
  if ( (_BYTE)v18 )
  {
    v33 = 0LL;
    v19 = *(_QWORD *)(a2 + 8);
    sub_1800CA7D0(&v33);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 32LL))(v19, &v33);
    v12 = v20;
    if ( v20 < 0 )
    {
      v21 = 1468;
LABEL_20:
      sub_1800E45D0(
        (int)retaddr,
        v21,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v20);
LABEL_32:
      sub_1800CA7D0(&v33);
LABEL_43:
      sub_18010C694((volatile signed __int64 **)&lpCriticalSection);
      sub_1800CA7D0(&v35);
      goto LABEL_46;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 104LL))(v33, 7LL);
    v12 = v20;
    if ( v20 < 0 )
    {
      v21 = 1471;
      goto LABEL_20;
    }
    v32 = 0LL;
    v22 = v33;
    sub_180008184(&v32);
    v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 136LL))(v22, &v32);
    v12 = v23;
    if ( v23 < 0 )
    {
      v24 = 1476;
LABEL_31:
      sub_1800E45D0(
        (int)retaddr,
        v24,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v23);
      sub_180008184(&v32);
      goto LABEL_32;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v32 + 48LL))(v32, 1LL, 1LL);
    v12 = v23;
    if ( v23 < 0 )
    {
      v24 = 1477;
      goto LABEL_31;
    }
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 0LL);
    v12 = v23;
    if ( v23 < 0 )
    {
      v24 = 1478;
      goto LABEL_31;
    }
    sub_1800C6098(a1 + 224, (__int64)&v38);
    *(_DWORD *)(a2 + 88) = 1;
    if ( v38.Reserved.Reserved1 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v38.Reserved.Reserved1);
    v23 = sub_1803DD184(a1, *(_QWORD *)(a2 + 8), 1LL);
    v12 = v23;
    if ( v23 < 0 )
    {
      v24 = 1490;
      goto LABEL_31;
    }
    sub_180008184(&v32);
    sub_1800CA7D0(&v33);
    goto LABEL_44;
  }
  LOBYTE(v17) = a4;
  if ( (int)sub_1803DC054(v18, a3, a2, v17, (__int64)&v38) >= 0 )
  {
    LOBYTE(v30) = a4;
    v26 = sub_1803DE214(v25, a2, a3, &v38, v30);
    v12 = v26;
    if ( v26 < 0 )
    {
      v27 = 1501;
LABEL_42:
      sub_1800E45D0(
        (int)retaddr,
        v27,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v26);
      goto LABEL_43;
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 184LL))(a3, &v33) >= 0 )
    {
      LODWORD(v32) = (int)*(float *)&v33;
      HIDWORD(v32) = (int)*((float *)&v33 + 1);
      v28 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a2 + 8) + 80LL))(*(_QWORD *)(a2 + 8), &v32);
      if ( v28 < 0 )
        sub_180145174(
          (int)retaddr,
          1506,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          v28);
    }
    v26 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(**(_QWORD **)(a2 + 8) + 64LL))(
            *(_QWORD *)(a2 + 8),
            &v38);
    v12 = v26;
    if ( v26 < 0 )
    {
      v27 = 1508;
      goto LABEL_42;
    }
  }
LABEL_44:
  sub_18010C694((volatile signed __int64 **)&lpCriticalSection);
  sub_1800CA7D0(&v35);
LABEL_45:
  v12 = 0;
LABEL_46:
  if ( string )
    WindowsDeleteString(string);
  v37[0] = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  return v12;
}
