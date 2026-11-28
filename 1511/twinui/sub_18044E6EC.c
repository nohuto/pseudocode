/*
 * XREFs of sub_18044E6EC @ 0x18044E6EC
 * Callers:
 *     sub_18044EFD0 @ 0x18044EFD0 (sub_18044EFD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180547AA0 @ 0x180547AA0 (sub_180547AA0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_18044E6EC(__int64 a1, __int64 a2, __int64 a3)
{
  DWORD MessagePos; // eax
  __int16 v7; // bx
  int v8; // ebx
  HWND Ancestor; // rax
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  int v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  LONG MessageTime; // [rsp+48h] [rbp-18h]
  int v16; // [rsp+4Ch] [rbp-14h]
  int v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+54h] [rbp-Ch]
  void *ppvOut; // [rsp+80h] [rbp+20h] BYREF

  MessagePos = GetMessagePos();
  v7 = MessagePos;
  LODWORD(ppvOut) = MessagePos;
  v11 = *(_QWORD *)(a1 + 112);
  v12 = 256;
  v13 = a2;
  v14 = a3;
  MessageTime = GetMessageTime();
  v16 = v7;
  v17 = SWORD1(ppvOut);
  v18 = 0;
  v8 = sub_180547AA0(&v11);
  if ( v8 )
  {
    ppvOut = 0LL;
    sub_180008184((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 48), &stru_1806A6728, &stru_1806CA290, &ppvOut) >= 0
      && (*(int (__fastcall **)(void *, bool))(*(_QWORD *)ppvOut + 216LL))(ppvOut, v8 > 0) >= 0 )
    {
      Ancestor = GetAncestor(*(HWND *)(a1 + 112), 2u);
      SetForegroundWindow(Ancestor);
      sub_180008184((__int64 *)&ppvOut);
      return 1;
    }
    sub_180008184((__int64 *)&ppvOut);
  }
  return 0;
}
