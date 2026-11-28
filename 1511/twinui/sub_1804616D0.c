/*
 * XREFs of sub_1804616D0 @ 0x1804616D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180456510 @ 0x180456510 (sub_180456510.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_1804599E8 @ 0x1804599E8 (sub_1804599E8.c)
 *     sub_180459D90 @ 0x180459D90 (sub_180459D90.c)
 *     sub_18045A2AC @ 0x18045A2AC (sub_18045A2AC.c)
 *     sub_18045B718 @ 0x18045B718 (sub_18045B718.c)
 *     sub_18046102C @ 0x18046102C (sub_18046102C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804616D0(__int64 a1)
{
  int v2; // ebp
  _DWORD *v3; // rdx
  char v4; // r14
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *(_DWORD **)(a1 + 376);
  if ( *v3 )
  {
    if ( *v3 != 1 )
    {
      if ( *v3 != 2 )
        return (unsigned int)v2;
      goto LABEL_23;
    }
    if ( sub_180456510(*(_QWORD *)(a1 + 648)) )
    {
      if ( *(_QWORD *)(a1 + 256) )
      {
        v4 = 1;
LABEL_20:
        sub_1804599E8((_QWORD *)a1);
        goto LABEL_21;
      }
      v4 = 0;
      v7 = 0LL;
      v5 = *(_QWORD *)(a1 + 664);
      sub_180008184(&v7);
      if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 136LL))(v5, &xmmword_1806C95C0, &v7) >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
        if ( v2 >= 0 )
          sub_18045B718(a1, 1);
      }
      sub_180008184(&v7);
    }
    else
    {
      v4 = 1;
      v2 = sub_18045A2AC(a1);
    }
    if ( v2 < 0 )
      return (unsigned int)v2;
    if ( v4 )
      goto LABEL_20;
  }
  else
  {
    if ( (v3[3] & 0x50) != 0x50 || *(_DWORD *)(a1 + 1280) )
    {
      v4 = 1;
      if ( !(unsigned __int8)sub_180456678(v3[3]) )
      {
LABEL_23:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 96LL))(a1);
        return (unsigned int)sub_180459D90(a1);
      }
      goto LABEL_20;
    }
    v4 = 0;
    v2 = sub_18046102C(a1);
  }
LABEL_21:
  if ( v2 >= 0 && v4 )
    goto LABEL_23;
  return (unsigned int)v2;
}
