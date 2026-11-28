/*
 * XREFs of sub_1803C3060 @ 0x1803C3060
 * Callers:
 *     sub_1800094DC @ 0x1800094DC (sub_1800094DC.c)
 *     sub_180009890 @ 0x180009890 (sub_180009890.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803C4F70 @ 0x1803C4F70 (sub_1803C4F70.c)
 */

__int64 __fastcall sub_1803C3060(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  LSTATUS ValueW; // eax
  signed int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+5Ch] [rbp+14h]
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = HIDWORD(a2);
  v11 = 0;
  *a4 = 0;
  v9 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaEnabled",
             0x10u,
             0LL,
             &v11,
             &v9);
  v6 = ValueW;
  if ( !ValueW )
  {
    *a4 = sub_1803C4F70(v11);
    return 0LL;
  }
  if ( ValueW == 2 || ValueW == 1168 )
    return 0LL;
  if ( ValueW > 0 )
    v6 = (unsigned __int16)ValueW | 0x80070000;
  if ( v6 < 0 )
    sub_1800E45D0((int)retaddr, 71, (int)"shell\\inc\\cortanaregistrysettings.h", v6);
  return (unsigned int)v6;
}
