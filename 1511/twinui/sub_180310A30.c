/*
 * XREFs of sub_180310A30 @ 0x180310A30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180330550 @ 0x180330550 (sub_180330550.c)
 */

__int64 __fastcall sub_180310A30(char *a1, unsigned int a2)
{
  int v2; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  if ( a1[200] < 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)a1 + 352LL))(a1) )
    {
      v2 = sub_180317030(a1 - 8);
      if ( v2 >= 0 )
      {
        v2 = sub_180317030(a1 - 8);
        if ( v2 >= 0 )
        {
          v9 = 0LL;
          sub_180008184(&v9);
          v2 = sub_180330550(v8);
          if ( v2 >= 0 )
          {
            v8 = 0LL;
            sub_180008184(&v8);
            v2 = sub_180330550(v7);
            if ( v2 >= 0 )
            {
              v7 = 0LL;
              v5 = v9;
              sub_180008184(&v7);
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, a2, &v7) >= 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, a2);
                (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2, v7);
              }
              sub_180008184(&v7);
            }
            sub_180008184(&v8);
          }
          sub_180008184(&v9);
        }
      }
    }
  }
  return (unsigned int)v2;
}
