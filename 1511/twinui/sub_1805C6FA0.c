/*
 * XREFs of sub_1805C6FA0 @ 0x1805C6FA0
 * Callers:
 *     sub_1805C7370 @ 0x1805C7370 (sub_1805C7370.c)
 *     sub_1805C7794 @ 0x1805C7794 (sub_1805C7794.c)
 *     sub_1805C7DD8 @ 0x1805C7DD8 (sub_1805C7DD8.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1805C727C @ 0x1805C727C (sub_1805C727C.c)
 */

__int64 __fastcall sub_1805C6FA0(_DWORD *a1, void *a2, char a3, _BYTE *a4)
{
  unsigned int v4; // ebx
  HPOWERNOTIFY v7; // rax
  char v8; // cl

  v4 = 0;
  *a4 = a3;
  if ( a1[4] )
  {
    sub_1805C727C();
    v8 = *(_BYTE *)(*(_QWORD *)a1 + 32LL);
    if ( a1[4] == 1 )
      *a4 |= v8;
    else
      *a4 &= ~v8;
  }
  else if ( !*((_QWORD *)a1 + 1) )
  {
    v7 = RegisterPowerSettingNotification(a2, *(LPCGUID *)a1, 0);
    *((_QWORD *)a1 + 1) = v7;
    if ( !v7 )
      return (unsigned int)sub_1800B1F90();
  }
  return v4;
}
