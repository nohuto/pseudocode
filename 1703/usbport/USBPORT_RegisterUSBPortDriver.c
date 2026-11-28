/*
 * XREFs of USBPORT_RegisterUSBPortDriver @ 0x1C0021580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0021810 @ 0x1C0021810 (sub_1C0021810.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall USBPORT_RegisterUSBPortDriver(_QWORD *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  char *PoolWithTag; // rax
  char *v9; // rdi
  size_t v10; // r8
  __int64 v11; // rcx
  int v12; // ebx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x430uLL, 0x70627375u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  sub_1C0023700(PoolWithTag, 0LL, 1072LL);
  _InterlockedExchange(&dword_1C004A6D0, 1);
  a1[36] = sub_1C0011110;
  a1[29] = sub_1C0011110;
  a1[37] = sub_1C0011110;
  a1[28] = sub_1C0011110;
  a1[16] = sub_1C0011110;
  a1[14] = sub_1C0011110;
  a1[41] = sub_1C0017B50;
  *(_QWORD *)(a1[6] + 8LL) = sub_1C00070C0;
  *((_QWORD *)v9 + 3) = a1[13];
  a1[13] = sub_1C00391C0;
  *(_QWORD *)v9 = a1;
  *((_DWORD *)v9 + 8) = a2;
  if ( a2 < 0x64 )
  {
    v12 = -1073741823;
LABEL_13:
    ExFreePoolWithTag(v9, 0x70627375u);
    return (unsigned int)v12;
  }
  a3[52] = guard_check_icall_nop;
  a3[53] = guard_check_icall_nop;
  a3[54] = &sub_1C00405A0;
  a3[55] = sub_1C000A860;
  a3[56] = sub_1C001ACE0;
  a3[57] = sub_1C0020710;
  a3[58] = sub_1C001ED00;
  a3[59] = sub_1C0022DC0;
  a3[60] = sub_1C0001770;
  a3[61] = sub_1C001F550;
  a3[62] = sub_1C003D640;
  a3[63] = sub_1C00201F0;
  a3[64] = sub_1C0006650;
  a3[65] = sub_1C001F730;
  a3[66] = sub_1C00328D0;
  a3[67] = &sub_1C0038520;
  v10 = 560LL;
  if ( a2 >= 0xC8 )
    v10 = 592LL;
  if ( a2 >= 0x12C )
  {
    v10 = 872LL;
    a3[97] = sub_1C001A0C0;
    a3[98] = &sub_1C003D3D0;
  }
  if ( a2 >= 0x136 )
  {
    v10 = 1016LL;
    a3[110] = sub_1C0039C50;
    a3[112] = sub_1C001FB60;
    a3[119] = sub_1C00220C0;
    a3[120] = sub_1C0021FB0;
  }
  memmove(v9 + 56, a3, v10);
  v12 = sub_1C0021810(v11, a4, v9);
  if ( v12 < 0 )
    goto LABEL_13;
  ExInterlockedInsertTailList(&ListHead, (PLIST_ENTRY)(v9 + 8), &SpinLock);
  return (unsigned int)v12;
}
