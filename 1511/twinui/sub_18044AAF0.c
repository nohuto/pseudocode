/*
 * XREFs of sub_18044AAF0 @ 0x18044AAF0
 * Callers:
 *     sub_180449E60 @ 0x180449E60 (sub_180449E60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042006C @ 0x18042006C (sub_18042006C.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18044AAF0(__int64 a1, HSTRING a2)
{
  volatile signed __int32 **v4; // rax
  int v5; // eax
  int v6; // esi
  int v7; // edx
  int v8; // eax
  HSTRING v9; // rdi
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v11; // rbx
  int v12; // eax
  HLOCAL v13; // rbx
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF
  __int64 v21; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v22; // [rsp+78h] [rbp+48h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v21 = 0LL;
  hMem[0] = &v22;
  v4 = (volatile signed __int32 **)sub_180034DFC(&v22, (_QWORD *)(a1 + 56));
  v5 = sub_18043ECE4(v4, &v21);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 33;
LABEL_6:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v5);
    goto LABEL_27;
  }
  if ( a2 )
  {
    v5 = sub_18042006C(a2, (HSTRING *)(a1 + 64));
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 38;
      goto LABEL_6;
    }
  }
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 224LL))(v21, &string);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    v22 = 0LL;
    if ( *(_QWORD *)(a1 + 64) )
    {
      hMem[0] = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 64), 0LL);
      v11 = WindowsGetStringRawBuffer(string, 0LL);
      LocalFree(0LL);
      v12 = sub_180547BE4(hMem, 9208LL, v11, StringRawBuffer);
      v6 = v12;
      v13 = hMem[0];
      if ( v12 < 0 )
      {
        v14 = v12;
        v15 = 51;
LABEL_17:
        sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v14);
        LocalFree(v13);
        goto LABEL_23;
      }
      if ( hMem[0] )
      {
        v6 = sub_180113E64(&v22, (const WCHAR *)hMem[0]);
        v9 = v22;
      }
      else
      {
        v6 = -2147467261;
      }
      if ( v6 < 0 )
      {
        v14 = v6;
        v15 = 54;
        goto LABEL_17;
      }
      LocalFree(v13);
    }
    else
    {
      v9 = string;
      string = 0LL;
      WindowsDeleteString(0LL);
      v22 = v9;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 96LL))(v21, v9);
    v6 = v16;
    if ( v16 >= 0 )
      v6 = 0;
    else
      sub_1800E45D0((int)retaddr, 64, (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v16);
LABEL_23:
    if ( v9 )
      WindowsDeleteString(v9);
    goto LABEL_25;
  }
  sub_1800E45D0((int)retaddr, 43, (int)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v8);
LABEL_25:
  if ( string )
    WindowsDeleteString(string);
LABEL_27:
  sub_180008184(&v21);
  return (unsigned int)v6;
}
