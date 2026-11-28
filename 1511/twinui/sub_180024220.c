/*
 * XREFs of sub_180024220 @ 0x180024220
 * Callers:
 *     sub_180025784 @ 0x180025784 (sub_180025784.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180024220(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  int v5; // esi
  HWND v6; // rax
  tagPOINT *v7; // r14
  HWND v8; // r12
  __int64 x; // r15
  int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+54h] [rbp+Ch]
  tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 312) )
  {
    while ( !(unsigned int)sub_1800C113C(*(_QWORD *)(*(_QWORD *)(a1 + 304) + 8 * v4), a2) )
    {
      if ( (unsigned __int64)++v4 >= *(_QWORD *)(a1 + 312) )
        goto LABEL_14;
    }
    v5 = 0;
  }
  else
  {
LABEL_14:
    v5 = -2147319765;
  }
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v5 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v6 = WindowFromPhysicalPoint(Point);
    v11 = 2;
    v7 = (tagPOINT *)&v11;
    v8 = v6;
    v12 = 3;
    while ( 1 )
    {
      x = v7->x;
      if ( v8 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8 * x + 152) + 24LL))(*(_QWORD *)(a1 + 8 * x + 152)) )
        break;
      v7 = (tagPOINT *)((char *)v7 + 4);
      if ( v7 == &Point )
        return (unsigned int)v5;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8 * x + 152) + 80LL))(
                           *(_QWORD *)(a1 + 8 * x + 152),
                           0LL);
  }
  return (unsigned int)v5;
}
