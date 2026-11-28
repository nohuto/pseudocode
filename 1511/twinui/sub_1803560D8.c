/*
 * XREFs of sub_1803560D8 @ 0x1803560D8
 * Callers:
 *     sub_180354B10 @ 0x180354B10 (sub_180354B10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180102548 @ 0x180102548 (sub_180102548.c)
 *     sub_1801033FC @ 0x1801033FC (sub_1801033FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180354188 @ 0x180354188 (sub_180354188.c)
 *     sub_18035421C @ 0x18035421C (sub_18035421C.c)
 */

int __fastcall sub_1803560D8(__int64 a1)
{
  int result; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // [rsp+28h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF

  result = SHTestTokenMembership(0LL, 0x201u);
  if ( !result )
  {
    result = sub_180102548(&v11, v3, v4, v5);
    if ( result >= 0 )
    {
      v10 = 0LL;
      sub_1800CE624((__int64 *)&v10);
      if ( (int)sub_1801033FC(&v11, v6, &v10) >= 0 )
      {
        v9 = 0LL;
        sub_180008184(&v9);
        if ( (int)sub_18035421C(&v9) >= 0 )
        {
          v7 = v9;
          v8 = v9;
          *(_QWORD *)(v9 + 32) = a1;
          *(_DWORD *)(v8 + 20) = 64;
          if ( (int)sub_180354188(v8, v10) >= 0 )
          {
            v9 = 0LL;
            sub_1800CE5C0((__int64 *)(a1 + 248), v7);
          }
        }
        sub_180008184(&v9);
      }
      return sub_1800CE624((__int64 *)&v10);
    }
  }
  return result;
}
