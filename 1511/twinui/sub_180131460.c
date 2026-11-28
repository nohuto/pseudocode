/*
 * XREFs of sub_180131460 @ 0x180131460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CD984 @ 0x1800CD984 (sub_1800CD984.c)
 *     sub_1800CE370 @ 0x1800CE370 (sub_1800CE370.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F34D8 @ 0x1801F34D8 (sub_1801F34D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180131460(__int64 a1, __int64 a2)
{
  __int64 *v4; // r15
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r15
  volatile signed __int32 *v8; // rsi
  int v9; // eax
  int v10; // r9d
  HANDLE Event; // r15
  __int64 v12; // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rdi
  DWORD LastError; // ebx
  __int128 v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v18 = -2LL;
  v4 = (__int64 *)(a1 + 104);
  sub_1800CA7D0((__int64 *)(a1 + 104));
  v5 = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &unk_1805F3248,
         &unk_1805F32E0,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 82, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v5);
  }
  else
  {
    *(_QWORD *)&v17 = sub_1804030F0;
    DWORD2(v17) = 0;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v17;
    sub_1800CD984(&v17, a1 - 32);
    v7 = *v4;
    if ( WindowsCreateStringReference(
           L"Windows.Internal.ShellExperience.OOBE",
           0x25u,
           (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
           (HSTRING *)&hstringHeader) < 0 )
      RaiseException(0xC000000D, 1u, 0, 0LL);
    v8 = (volatile signed __int32 *)v17;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, PVOID, __int64))(*(_QWORD *)v7 + 48LL))(
           v7,
           v17,
           0LL,
           hstringHeader.Reserved.Reserved1,
           a1 + 120);
    v6 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 84, (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp", v9);
    }
    else
    {
      Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
      if ( Event )
      {
        GetLastError();
        v12 = *(_QWORD *)(a1 + 160);
        if ( v12 )
        {
          LastError = GetLastError();
          sub_1801F34D8(v12);
          SetLastError(LastError);
        }
        *(_QWORD *)(a1 + 160) = Event;
        v13 = 0;
      }
      else
      {
        v13 = sub_180047FCC((int)retaddr, 4782, (int)"internal\\sdk\\inc\\wil\\result.h", v10);
      }
      if ( v13 < 0 )
        sub_180145174(
          retaddr,
          88LL,
          "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (unsigned int)v13);
      v6 = 0;
    }
    if ( v8 )
    {
      *(_QWORD *)&v17 = 0LL;
      v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
      if ( v14 == sub_1800CE370 )
        sub_1800CE370(v8);
      else
        v14(v8);
    }
  }
  return v6;
}
