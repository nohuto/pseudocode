/*
 * XREFs of sub_18001563C @ 0x18001563C
 * Callers:
 *     sub_180017450 @ 0x180017450 (sub_180017450.c)
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 *     sub_180017720 @ 0x180017720 (sub_180017720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800130A0 @ 0x1800130A0 (sub_1800130A0.c)
 *     sub_18001B400 @ 0x18001B400 (sub_18001B400.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800D8870 @ 0x1800D8870 (sub_1800D8870.c)
 *     sub_180112338 @ 0x180112338 (sub_180112338.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

int __fastcall sub_18001563C(__int64 a1, int a2)
{
  __int64 (__fastcall *v3)(_QWORD, __int64); // r14
  __int64 v4; // rdx
  int v5; // eax
  int result; // eax
  void (__fastcall *v7)(__int64, __int64); // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10[2]; // [rsp+20h] [rbp-29h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-19h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_DWORD *)(a1 + 180) = a2;
  *(_BYTE *)(a1 + 184) = 0;
  sub_1800B27BC(a1 + 232);
  sub_180008184((__int64 *)(a1 + 224));
  v3 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 40LL);
  LOBYTE(v4) = *(_DWORD *)(a1 + 180) == 1;
  if ( v3 == sub_18001B400 )
    v5 = sub_18001B400(*(_QWORD *)(a1 + 248), v4);
  else
    v5 = v3(*(_QWORD *)(a1 + 248), v4);
  if ( v5 < 0 )
    sub_180145174(retaddr, 2303LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v5);
  result = *(_DWORD *)(a1 + 180);
  if ( result == 1 )
  {
    if ( !*(_BYTE *)(a1 + 185) )
      *(_BYTE *)(a1 + 185) = (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 24LL))(*(_QWORD *)(a1 + 320)) >= 0;
    pgui.cbSize = 72;
    memset(&pgui.flags, 0, 0x44uLL);
    result = GetGUIThreadInfo(0, &pgui);
    if ( result )
    {
      if ( (pgui.flags & 4) != 0 )
        return SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
    }
  }
  else if ( !result )
  {
    v7 = *(void (__fastcall **)(__int64, __int64))(**(_QWORD **)(a1 + 192) + 24LL);
    if ( v7 == sub_1800130A0 )
      sub_1800130A0(*(_QWORD *)(a1 + 192), (__int64)&pgui);
    else
      v7(*(_QWORD *)(a1 + 192), (__int64)&pgui);
    v10[0] = 0LL;
    sub_180008184(v10);
    v8 = sub_180112338(&pgui, v10);
    if ( v8 < 0 )
      sub_180145174(retaddr, 2326LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v8);
    v9 = sub_1800D8870(a1, v10[0]);
    if ( v9 < 0 )
      sub_180145174(retaddr, 2327LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v9);
    sub_180008184((__int64 *)(a1 + 208));
    sub_180008184((__int64 *)(a1 + 216));
    if ( *(_BYTE *)(a1 + 185) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 32LL))(*(_QWORD *)(a1 + 320));
      *(_BYTE *)(a1 + 185) = 0;
    }
    if ( *(_BYTE *)(a1 + 186) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 320) + 48LL))(*(_QWORD *)(a1 + 320));
      *(_BYTE *)(a1 + 186) = 0;
    }
    return sub_180008184(v10);
  }
  return result;
}
