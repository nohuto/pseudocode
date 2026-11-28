/*
 * XREFs of sub_180009890 @ 0x180009890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180009EA0 @ 0x180009EA0 (sub_180009EA0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     wcscmp @ 0x18015A846 (wcscmp.c)
 *     sub_1803C3060 @ 0x1803C3060 (sub_1803C3060.c)
 */

__int64 __fastcall sub_180009890(__int64 a1, HSTRING a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, HSTRING); // rdi
  int v11; // eax
  __int64 v12; // rdi
  int v14; // eax
  const wchar_t *StringRawBuffer; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF

  if ( (unsigned int)sub_18013CE34() )
  {
    LOBYTE(v19) = 0;
    v14 = sub_1803C3060(v5, v4, v6, &v19);
    if ( v14 < 0 )
      sub_1800E45D0(retaddr, 80LL, "shell\\inc\\cortanaregistrysettings.h", (unsigned int)v14);
    if ( !(_BYTE)v19 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
      if ( wcscmp(StringRawBuffer, L"ms-cortana://StartMode=Settings&QuerySource=Settings/") )
      {
        ShellExecuteW(0LL, L"open", L"https://www.bing.com/", 0LL, 0LL, 1);
        return 0LL;
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 168) )
    return 2147943568LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 168);
  v19 = 0LL;
  v8 = (**v7)(v7, &unk_1805EF3E0, &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    v16 = (unsigned int)v8;
    v17 = 622LL;
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v19 + 32LL);
    if ( (char *)v10 == (char *)sub_180009EA0 )
      v11 = sub_180009EA0(v19, a2);
    else
      v11 = v10(v19, a2);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v12 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      return 0LL;
    }
    v16 = (unsigned int)v11;
    v17 = 623LL;
  }
  sub_1800E45D0(retaddr, v17, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v16);
  sub_180008184(&v19);
  return v9;
}
