/*
 * XREFs of sub_180484A78 @ 0x180484A78
 * Callers:
 *     sub_180486550 @ 0x180486550 (sub_180486550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180484A78(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  int v15; // [rsp+90h] [rbp+38h] BYREF
  int v16; // [rsp+98h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  string[1] = (HSTRING)-2LL;
  *a2 = 0LL;
  v18 = 0LL;
  sub_180008184(&v18);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)(a1 + 416) + 40LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 416) + 40LL),
         &xmmword_180623310,
         &v18);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
    if ( v4 >= 0 )
    {
      if ( v16 )
      {
        v10 = 0LL;
        v5 = v18;
        sub_180008184(&v10);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, 0LL, &v10);
        if ( v4 >= 0 )
        {
          v17 = 0LL;
          v6 = v10;
          sub_180008184(&v17);
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, &v17);
          if ( v4 >= 0 )
          {
            v15 = 0;
            if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 56LL))(v17, &v15) >= 0 )
            {
              if ( v15 )
              {
                string[0] = 0LL;
                if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, 0LL, string) >= 0 )
                {
                  v12 = 0LL;
                  v13 = 0LL;
                  v14 = 0LL;
                  StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
                  if ( (int)sub_1800C58B0((__int64)&v12, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                  {
                    v8 = v12;
                    v12 = 0LL;
                    v14 = 0LL;
                    v13 = 0LL;
                    *a2 = v8;
                  }
                  sub_1800C57DC((__int64)&v12);
                }
                if ( string[0] )
                  WindowsDeleteString(string[0]);
              }
            }
          }
          sub_180008184(&v17);
        }
        sub_180008184(&v10);
      }
    }
  }
  sub_180008184(&v18);
  return (unsigned int)v4;
}
