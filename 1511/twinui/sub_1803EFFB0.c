/*
 * XREFs of sub_1803EFFB0 @ 0x1803EFFB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E3F8C @ 0x1801E3F8C (sub_1801E3F8C.c)
 *     sub_1803F0544 @ 0x1803F0544 (sub_1803F0544.c)
 */

void __fastcall sub_1803EFFB0(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  __int16 v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+50h] [rbp+10h] BYREF
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF

  v7 = a1 - 16;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 16 + 72));
  v2 = sub_1803F0544();
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v3 = *(_QWORD *)(a1 + 16);
    if ( v3 )
    {
      sub_180008184(&v11);
      v4 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, dword_1805F6F78, &v11);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        v5 = v7;
        v9 = 0LL;
        v8 = 0;
        *(_WORD *)(v7 + 80) = 0;
        if ( *(_QWORD *)(v5 + 88) )
        {
          v12 = 0LL;
          sub_180007414(&v12);
          v6 = *(_QWORD *)(v5 + 88);
          *(_QWORD *)(v5 + 88) = 0LL;
          v12 = v6;
          sub_180008184(&v12);
        }
        sub_180008184(&v9);
      }
      else
      {
        sub_180145174((int)retaddr, 159, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v4);
      }
    }
    sub_180008184(&v11);
  }
  else
  {
    sub_180145174((int)retaddr, 155, (int)"shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v2);
  }
  sub_1801E3F8C(&v7);
}
