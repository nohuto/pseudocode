/*
 * XREFs of sub_18059DA7C @ 0x18059DA7C
 * Callers:
 *     sub_18025E860 @ 0x18025E860 (sub_18025E860.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18059DECC @ 0x18059DECC (sub_18059DECC.c)
 */

__int64 __fastcall sub_18059DA7C(__int64 a1, HSTRING a2)
{
  HKEY *v4; // rsi
  signed int v5; // ebx
  HKEY *v6; // r14
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v8; // eax
  PCWSTR v9; // rax
  HKEY v10; // rdi
  const WCHAR *v11; // rbx
  LSTATUS KeyW; // eax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A4E0);
  v4 = (HKEY *)(a1 + 32);
  v5 = sub_18059DECC(a1, a1 + 32);
  if ( v5 >= 0 )
  {
    v6 = (HKEY *)(a1 + 40);
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v8 = RegOpenKeyExW(*v4, StringRawBuffer, 0, 0xF003Fu, (PHKEY)(a1 + 40));
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 == -2147024894 )
    {
      v9 = WindowsGetStringRawBuffer(a2, 0LL);
      v10 = *v4;
      v11 = v9;
      RegDeleteTreeW(*v4, 0LL);
      KeyW = RegCreateKeyW(v10, v11, v6);
      v5 = KeyW;
      if ( KeyW > 0 )
        v5 = (unsigned __int16)KeyW | 0x80070000;
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065BBD0);
  return (unsigned int)v5;
}
