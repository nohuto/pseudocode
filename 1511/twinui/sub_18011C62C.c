/*
 * XREFs of sub_18011C62C @ 0x18011C62C
 * Callers:
 *     sub_18011C9E0 @ 0x18011C9E0 (sub_18011C9E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800AD520 @ 0x1800AD520 (sub_1800AD520.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C2B60 @ 0x1800C2B60 (sub_1800C2B60.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180274C68 @ 0x180274C68 (sub_180274C68.c)
 */

__int64 __fastcall sub_18011C62C(__int64 a1, int a2)
{
  char v2; // r12
  char v4; // r14
  HWND ForegroundWindow; // rax
  __int64 (__fastcall *v6)(__int64, int *); // rdi
  int v7; // eax
  __int64 result; // rax
  IUnknown **v9; // rax
  bool v10; // bl
  void *v11; // rdi
  unsigned int i; // esi
  volatile signed __int32 *v13; // rdi
  __int64 (__fastcall *v14)(__int64); // rdi
  IUnknown *v15; // rbx
  void **v16; // rax
  bool v17; // bl
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+28h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v21; // [rsp+80h] [rbp+40h] BYREF
  int v22; // [rsp+88h] [rbp+48h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+50h] BYREF
  void *v24; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  v22 = 0;
  if ( !a2
    || (v4 = 0, a2 == 1)
    && ((ForegroundWindow = GetForegroundWindow()) == 0LL
     || (unsigned int)GetWindowBand(ForegroundWindow, &v21) && (_DWORD)v21 != 1) )
  {
    v4 = 1;
  }
  v6 = *(__int64 (__fastcall **)(__int64, int *))(**(_QWORD **)(a1 + 136) + 80LL);
  if ( v6 == sub_1800AD520 )
    v7 = sub_1800AD520(*(_QWORD *)(a1 + 136), &v22);
  else
    v7 = v6(*(_QWORD *)(a1 + 136), &v22);
  if ( v7 >= 0 && v22 )
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 136) + 64LL))(*(_QWORD *)(a1 + 136), 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 96LL))(
             *(_QWORD *)(a1 + 152),
             0LL,
             (v4 == 0 ? 4 : 0) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    v9 = (IUnknown **)sub_180112850(a1, &v21);
    v10 = IUnknown_QueryService(*v9, &guidService, &stru_1805F6B00, &ppvOut) >= 0;
    sub_1800B27BC(&v21);
    if ( v10 )
    {
      v19 = 0LL;
      v11 = ppvOut;
      sub_18008C238(&v19);
      if ( (*(int (__fastcall **)(void *, volatile signed __int32 **))(*(_QWORD *)v11 + 112LL))(v11, &v19) >= 0
        && (*(int (__fastcall **)(void *, volatile signed __int32 **))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v21) >= 0 )
      {
        for ( i = 0; i < (unsigned int)v21; ++i )
        {
          punk = 0LL;
          v13 = v19;
          sub_180008184((__int64 *)&punk);
          if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v13 + 32LL))(
                 v13,
                 i,
                 &stru_1805F6A88,
                 &punk) >= 0 )
          {
            v24 = 0LL;
            sub_1800CA7D0((__int64 *)&v24);
            if ( IUnknown_QueryService(punk, &stru_1805F6A48, &stru_1805F6A48, &v24) >= 0 )
            {
              v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 80LL);
              if ( v14 == sub_1800C2B60 )
                sub_1800C2B60((__int64)v24);
              else
                v14((__int64)v24);
            }
            sub_1800CA7D0((__int64 *)&v24);
          }
          sub_180008184((__int64 *)&punk);
        }
      }
      sub_18008C238(&v19);
    }
    v20[0] = 0LL;
    v17 = 0;
    if ( v4 )
    {
      v2 = 1;
      v15 = (IUnknown *)*sub_180112850(a1, &v21);
      v16 = (void **)sub_180274C68(v20);
      if ( IUnknown_QueryService(v15, &stru_180608888, &stru_1806087B8, v16) >= 0 )
        v17 = 1;
    }
    if ( (v2 & 1) != 0 )
      sub_1800B27BC(&v21);
    if ( v17 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20[0] + 24LL))(v20[0], 2LL);
    sub_180008184(v20);
    return sub_1800CA7D0((__int64 *)&ppvOut);
  }
  return result;
}
