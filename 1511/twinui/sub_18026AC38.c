/*
 * XREFs of sub_18026AC38 @ 0x18026AC38
 * Callers:
 *     sub_180268D00 @ 0x180268D00 (sub_180268D00.c)
 *     sub_180268E50 @ 0x180268E50 (sub_180268E50.c)
 *     sub_180268F20 @ 0x180268F20 (sub_180268F20.c)
 *     sub_180269040 @ 0x180269040 (sub_180269040.c)
 *     sub_180269160 @ 0x180269160 (sub_180269160.c)
 *     sub_18026AE74 @ 0x18026AE74 (sub_18026AE74.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6570 @ 0x1801F6570 (sub_1801F6570.c)
 *     sub_1801F7CF8 @ 0x1801F7CF8 (sub_1801F7CF8.c)
 *     sub_18022594C @ 0x18022594C (sub_18022594C.c)
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 *     sub_18026B278 @ 0x18026B278 (sub_18026B278.c)
 *     sub_180273D20 @ 0x180273D20 (sub_180273D20.c)
 */

__int64 __fastcall sub_18026AC38(
        __int64 a1,
        IUnknown *a2,
        HSTRING a3,
        int a4,
        HWND hWnd,
        unsigned int a6,
        HSTRING a7,
        __int64 a8,
        HSTRING string)
{
  int v12; // ebx
  BOOL v13; // eax
  __int64 v14; // rsi
  unsigned int v15; // r15d
  HSTRING v16; // rsi
  __int64 v17; // rdi
  HSTRING v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *v24; // [rsp+98h] [rbp+38h] BYREF
  HSTRING v25; // [rsp+A0h] [rbp+40h] BYREF

  v25 = a3;
  v24 = a2;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v12 = CoCreateInstance(&stru_1806A75B0, 0LL, 4u, &stru_18061F230, &ppv);
  if ( v12 >= 0 )
  {
    v13 = IsWindow(hWnd);
    LODWORD(v19) = a4;
    v20 = 0LL;
    v23[0] = (unsigned __int64)hWnd & -(__int64)v13;
    sub_180008184(&v20);
    v12 = sub_1801F7CF8(&v20, v23, &a7, (int *)&v19);
    if ( v12 >= 0 )
    {
      v14 = v20;
      v15 = a6;
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(v20 + 80) + 72LL))(v20 + 80, dword_1806B09C0[a6]);
      if ( v12 >= 0 )
      {
        if ( ((v15 - 1) & 0xFFFFFFFD) == 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v14 + 80) + 88LL))(v14 + 80, a8);
        v23[0] = 0LL;
        v12 = sub_1801F6570(&v20, v23);
        if ( v12 >= 0 )
        {
          v21 = 0LL;
          v19 = (HSTRING)v23[0];
          sub_180008184(&v21);
          v12 = sub_18022594C(&v21, &v25, &v24, (IUnknown **)&v19);
          if ( v12 >= 0 )
          {
            v16 = string;
            v17 = v21;
            if ( string && !WindowsIsStringEmpty(string) )
              v12 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 64LL))(v17, v16);
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v17);
              if ( v12 >= 0 )
              {
                v19 = 0LL;
                WindowsDeleteString(0LL);
                v19 = 0LL;
                if ( (int)sub_180273D20(a2, &v19) >= 0 )
                  sub_18026A9AC(a1, v19);
                sub_18026B278(a1);
                WindowsDeleteString(v19);
              }
            }
          }
          sub_180008184(&v21);
        }
        sub_180008184(v23);
      }
    }
    sub_180008184(&v20);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v12;
}
