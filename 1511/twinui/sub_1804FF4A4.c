/*
 * XREFs of sub_1804FF4A4 @ 0x1804FF4A4
 * Callers:
 *     sub_1805020A0 @ 0x1805020A0 (sub_1805020A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020D770 @ 0x18020D770 (sub_18020D770.c)
 *     sub_1803CDCF0 @ 0x1803CDCF0 (sub_1803CDCF0.c)
 *     sub_1804FFCA8 @ 0x1804FFCA8 (sub_1804FFCA8.c)
 *     sub_1805023CC @ 0x1805023CC (sub_1805023CC.c)
 *     sub_180502B54 @ 0x180502B54 (sub_180502B54.c)
 *     sub_18050309C @ 0x18050309C (sub_18050309C.c)
 */

__int64 __fastcall sub_1804FF4A4(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r13
  char v7; // si
  int v9; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  _RTL_CRITICAL_SECTION *v17; // [rsp+60h] [rbp+30h] BYREF
  char v18; // [rsp+68h] [rbp+38h] BYREF

  v6 = a6;
  v7 = 1;
  v9 = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      v18 = 0;
      v9 = sub_18020D770((HWND *)(a1 + 16), (HWND *)&v17);
      if ( v9 < 0 )
        goto LABEL_12;
      v9 = sub_180502B54(*(_QWORD *)(a1 + 8), (_DWORD)v17, a4, a5, (__int64)&v18);
      if ( v9 < 0 )
        goto LABEL_12;
      if ( v18 )
      {
        v17 = 0LL;
        sub_180008184((__int64 *)&v17);
        v9 = sub_18050309C(a4, v12, v13, &v17);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, __int64))&v17->DebugInfo[1].Type)(v17, a5);
          if ( v9 >= 0 )
            v9 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *))&v17->DebugInfo[2].Flags)(v17);
        }
        sub_180008184((__int64 *)&v17);
      }
      if ( v9 < 0 || !v18 )
LABEL_12:
        v7 = 0;
      *(_BYTE *)(v6 + 16) = v7;
    }
  }
  else if ( a2 == 2 )
  {
    sub_1800C6098(*(_QWORD *)(a1 + 8) + 64LL, (__int64)&v17);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) )
      v9 = sub_1804FFCA8();
    sub_18014542C(&v17);
  }
  v14 = sub_1805023CC((unsigned int)v9);
  v15 = sub_1803CDCF0((_QWORD *)v6, v14);
  return sub_18020EFD4(a1 + 16, a2, v15, (__int64 (__fastcall ****)(_QWORD, _DWORD *, __int64 *))v6);
}
