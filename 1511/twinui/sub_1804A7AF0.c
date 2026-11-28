/*
 * XREFs of sub_1804A7AF0 @ 0x1804A7AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A8B18 @ 0x1804A8B18 (sub_1804A8B18.c)
 */

__int64 __fastcall sub_1804A7AF0(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // r15d
  unsigned __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  wchar_t *String2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  int v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = 0LL;
  if ( a2 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_1806D09D0, &v18);
    v17 = 0;
    v5 = v4;
    if ( v4 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 96LL))(v18, &v17);
  }
  else
  {
    v17 = 0;
    v5 = -2147024809;
  }
  String2 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( v5 >= 0 )
  {
    sub_1800C57DC((__int64)&String2);
    v15 = -1LL;
    v16 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)a2 + 40LL))(a2, &String2);
    if ( v5 >= 0 )
    {
      v6 = -(v17 != 0);
      v7 = 0LL;
      if ( a1[9] )
      {
        v8 = 0LL;
        do
        {
          v9 = a1[8];
          if ( *(_QWORD *)(v9 + 8 * v7) && !wcsicmp(*(const wchar_t **)(v9 + 8 * v7), String2) )
          {
            v10 = a1[6];
            if ( *(_DWORD *)(v10 + v8 + 8) )
            {
              v12 = *(_QWORD *)(v10 + v8);
              v11 = 0LL;
            }
            else
            {
              v11 = *(_QWORD *)(v10 + v8);
              v12 = 0LL;
            }
            sub_1804A8B18(a1, v11, v12, (unsigned int)(v6 + 2));
          }
          ++v7;
          v8 += 32LL;
        }
        while ( v7 < a1[9] );
      }
    }
  }
  sub_1800C57DC((__int64)&String2);
  sub_180008184(&v18);
  return (unsigned int)v5;
}
