/*
 * XREFs of ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802846C0
 * Callers:
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180283F04 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180284088 (-_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804004D4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CActivationErrorPopup::_SetPopupCommandsHelper(CActivationErrorPopup *this, struct IPopupWindow *a2)
{
  __int64 v2; // r8
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v7; // rbp
  unsigned int v8; // esi
  int Command; // eax
  _QWORD *v10; // rdi
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+50h] [rbp+8h]
  int v14; // [rsp+54h] [rbp+Ch]

  v2 = *((_QWORD *)this + 3);
  v3 = 0;
  v4 = 0LL;
  v13 = 10617;
  v7 = 2LL;
  v14 = *(_DWORD *)(v2 + 32);
  v8 = 2;
  v12[0] = 0LL;
  v12[1] = 0LL;
  if ( !*(_DWORD *)(v2 + 32) )
    v8 = 1;
  do
  {
    if ( (unsigned int)v4 >= v8 )
      break;
    Command = CActivationErrorPopup::_CreateCommand(this, *(&v13 + v4), (struct IPopupCommand **)&v12[v4]);
    v4 = (unsigned int)(v4 + 1);
    v3 = Command;
  }
  while ( Command >= 0 );
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD, _QWORD *))(*(_QWORD *)a2 + 64LL))(a2, v8, v12);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, v8 - 1);
      v3 = (*(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, v8 - 1);
    }
  }
  v10 = v12;
  do
  {
    SafeRelease<IShellItemArray>(v10++);
    --v7;
  }
  while ( v7 );
  return (unsigned int)v3;
}
