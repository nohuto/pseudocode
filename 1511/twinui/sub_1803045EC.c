/*
 * XREFs of sub_1803045EC @ 0x1803045EC
 * Callers:
 *     sub_180303190 @ 0x180303190 (sub_180303190.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_180303228 @ 0x180303228 (sub_180303228.c)
 *     sub_180303FA0 @ 0x180303FA0 (sub_180303FA0.c)
 *     sub_1803040CC @ 0x1803040CC (sub_1803040CC.c)
 *     sub_1803044A0 @ 0x1803044A0 (sub_1803044A0.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 */

__int64 __fastcall sub_1803045EC(__int64 a1)
{
  int v2; // ebx
  HWND v3; // r12
  DWORD CurrentProcessId; // eax
  LPVOID v5; // rsi
  _QWORD *v6; // r15
  __int64 v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwProcessId; // [rsp+98h] [rbp+48h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+50h] BYREF
  volatile signed __int32 *v16; // [rsp+A8h] [rbp+58h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v2 >= 0 )
  {
    v3 = *(HWND *)(a1 + 32);
    GetWindowThreadProcessId(v3, &dwProcessId);
    CurrentProcessId = GetCurrentProcessId();
    v5 = ppv;
    v6 = (_QWORD *)(a1 + 56);
    if ( CurrentProcessId != dwProcessId )
      v3 = 0LL;
    sub_180008184((__int64 *)(a1 + 56));
    v2 = (*(__int64 (__fastcall **)(LPVOID, HWND, __int64, _QWORD, __int64))(*(_QWORD *)v5 + 48LL))(
           v5,
           v3,
           a1 + 40,
           *(unsigned int *)(a1 + 172),
           a1 + 56);
    if ( v2 >= 0 )
    {
      v2 = sub_180303FA0(a1);
      if ( v2 >= 0 )
      {
        v2 = sub_180303228(a1);
        if ( v2 >= 0 )
        {
          v2 = sub_1803040CC(a1);
          if ( v2 >= 0 )
          {
            if ( *(HWND *)(a1 + 32) != v3 )
              v2 = sub_1803044A0(a1);
            if ( v2 >= 0 )
            {
              v7 = *v6;
              *(_QWORD *)&v12 = sub_180303B50;
              DWORD2(v12) = 0;
              v13 = v12;
              *(_QWORD *)&v12 = a1;
              v8 = (__int64 *)sub_18038E7E0(&v16, &v12, &v13);
              v9 = *v8;
              *v8 = 0LL;
              v10 = v16;
              *(_QWORD *)&v12 = v9;
              if ( v16 )
              {
                v16 = 0LL;
                sub_1801EFD60(v10);
              }
              v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 168LL))(v7, v9);
              sub_180008184((__int64 *)&v12);
              if ( v2 >= 0 )
              {
                v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 272LL))(*v6);
                if ( v2 < 0 )
                  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 168LL))(*v6, 0LL);
              }
            }
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v2;
}
