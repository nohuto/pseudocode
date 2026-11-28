/*
 * XREFs of sub_1802AF2E8 @ 0x1802AF2E8
 * Callers:
 *     sub_1802AF67C @ 0x1802AF67C (sub_1802AF67C.c)
 *     sub_1802B0444 @ 0x1802B0444 (sub_1802B0444.c)
 *     sub_1802B05E4 @ 0x1802B05E4 (sub_1802B05E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180275490 @ 0x180275490 (sub_180275490.c)
 */

__int64 __fastcall sub_1802AF2E8(__int64 a1, __int64 *a2, HWND *a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  HWND ForegroundWindow; // rax
  HWND v10; // r12
  int v11; // eax
  __int64 v12; // rdi
  int v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 160);
  v16 = 0LL;
  sub_1800CA7D0(&v16);
  if ( (*(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v14, &v16) >= 0 && v14 == 1 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 232LL))(v16, a2);
    if ( v7 < 0 )
      goto LABEL_22;
    if ( a3 )
    {
      v15 = 0LL;
      v8 = v16;
      sub_180008184(&v15);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             &unk_1805F0D20,
             &v15);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v15 + 32LL))(v15, a3);
      sub_180008184(&v15);
    }
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v10 = ForegroundWindow;
    if ( a3 )
      *a3 = ForegroundWindow;
    if ( sub_180275490(ForegroundWindow) )
    {
      v12 = *(_QWORD *)(a1 + 168);
      if ( v12
        && (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(*(_QWORD *)(a1 + 168), &v15) >= 0
        && (_DWORD)v15 )
      {
        v11 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 168))(
                *(_QWORD *)(a1 + 168),
                &stru_1805F6A88,
                a2);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 144)
                                                                                              + 72LL))(
                *(_QWORD *)(a1 + 144),
                0LL,
                &stru_1805F6A78,
                &stru_1805F6A88,
                a2);
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, HWND, const GUID *, const IID *, __int64 *))(**(_QWORD **)(a1 + 144)
                                                                                          + 88LL))(
              *(_QWORD *)(a1 + 144),
              v10,
              &stru_1805F6A78,
              &stru_1805F6A88,
              a2);
    }
    v7 = v11;
  }
  if ( v7 >= 0 )
    sub_1800B55AC((__int64 *)(a1 + 168), *a2);
LABEL_22:
  sub_1800CA7D0(&v16);
  return (unsigned int)v7;
}
