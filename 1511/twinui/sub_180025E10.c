/*
 * XREFs of sub_180025E10 @ 0x180025E10
 * Callers:
 *     sub_1800F3250 @ 0x1800F3250 (sub_1800F3250.c)
 * Callees:
 *     sub_180024330 @ 0x180024330 (sub_180024330.c)
 *     sub_180025644 @ 0x180025644 (sub_180025644.c)
 *     sub_180025880 @ 0x180025880 (sub_180025880.c)
 *     sub_180096BF0 @ 0x180096BF0 (sub_180096BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180025E10(__int64 a1, char a2)
{
  __int64 v4; // rsi
  bool v5; // al
  bool v6; // r13
  int v7; // r12d
  char v8; // cl
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v10)(_QWORD, void *, __int64 *); // rbp
  int v11; // eax
  __int64 (__fastcall *v12)(__int64, __int64); // r14
  __int64 v13; // rdx
  _QWORD *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rsi
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+70h] [rbp+18h] BYREF

  GetPhysicalCursorPos(&Point);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v4 = a1 - 16;
    v5 = sub_180025880(a1 - 16, Point);
    v6 = v5;
    v7 = a2 & 1;
    if ( v7 || (v8 = 1, !v5) )
      v8 = 0;
    *(_BYTE *)(a1 + 134) = v8;
    if ( !v8 )
    {
      v9 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 - 8);
      v18 = 0LL;
      v10 = **v9;
      if ( (char *)v10 == (char *)sub_180096BF0 )
        v11 = sub_180096BF0(v9, &unk_1805EED30, &v18);
      else
        v11 = v10(v9, &unk_1805EED30, &v18);
      if ( v11 >= 0 )
      {
        v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 80LL);
        if ( v12 == sub_180024330 )
          sub_180024330(v18, a1 & -(__int64)(a1 != 16));
        else
          v12(v18, a1 & -(__int64)(a1 != 16));
        sub_180025644(a1 - 16, 0);
        if ( *(_QWORD *)(v4 + 168) )
        {
          KillTimer(*(HWND *)(v4 + 136), 1uLL);
          *(_QWORD *)(v4 + 168) = 0LL;
        }
        v14 = (_QWORD *)(v4 + 112);
        if ( !*(_QWORD *)(v4 + 112) )
          IUnknown_QueryService(*(IUnknown **)(v4 + 8), &stru_1805F6C08, &stru_1805F6C18, (void **)(v4 + 112));
        if ( *v14 )
        {
          LOBYTE(v13) = 1;
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 136LL))(*v14, v13);
        }
      }
      v15 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    if ( !v7 || !v6 )
    {
      v16 = *(_QWORD *)(a1 + 80);
      if ( v16 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  else if ( !*(_BYTE *)(a1 + 131) && WindowFromPhysicalPoint(Point) == *(HWND *)(a1 + 120) )
  {
    *(_BYTE *)(a1 + 131) = 1;
  }
  return 0LL;
}
