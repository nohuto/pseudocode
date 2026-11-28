/*
 * XREFs of sub_18059A2E0 @ 0x18059A2E0
 * Callers:
 *     sub_18059A22C @ 0x18059A22C (sub_18059A22C.c)
 * Callees:
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560A68 @ 0x180560A68 (sub_180560A68.c)
 */

__int64 __fastcall sub_18059A2E0(__int64 a1, _DWORD *a2)
{
  int v4; // r14d
  unsigned int v5; // eax
  __int64 v6; // rdi
  LANGID ThreadUILanguage; // ax
  unsigned int v8; // esi
  int v9; // r13d
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdi
  bool v13; // al
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF
  int v18; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+50h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+58h]

  v4 = 0;
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 32) + 200LL))(*(_QWORD *)(a1 + 32), a2);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 248LL))(*(_QWORD *)(a1 + 32), 2LL);
  v5 = sub_180560A68(a2);
  v6 = *(_QWORD *)(a1 + 32);
  v20 = v5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, 5LL) <= v5
    || (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 32) + 152LL))(
         *(_QWORD *)(a1 + 32),
         0LL,
         &v19) < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 240LL))(*(_QWORD *)(a1 + 32), v19),
        v4 >= 0) )
  {
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
    {
      v8 = 0;
      v9 = 1;
    }
    else
    {
      v9 = -1;
      v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32)) - 1;
    }
    while ( 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), 1LL);
      if ( v10 <= v20 )
        break;
      if ( v4 < 0 )
        return (unsigned int)v4;
      v18 = 0;
      v17 = 0LL;
      v11 = *(_QWORD *)(a1 + 32);
      sub_1800CA7D0(&v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 88LL))(
             v11,
             v8,
             &unk_18060B958,
             &v17) >= 0 )
      {
        v16 = 0LL;
        v12 = v17;
        sub_1800CA7D0(&v16);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v16) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 72LL))(v16, &v18);
        sub_1800CA7D0(&v16);
      }
      v13 = 0;
      if ( !v18 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 240LL))(*(_QWORD *)(a1 + 32), v8);
        v13 = v4 >= 0;
      }
      if ( v9 == -1LL || !v13 )
      {
        v14 = -1;
        if ( v9 == 1LL )
          v14 = 1;
        v8 += v14;
      }
      sub_1800CA7D0(&v17);
    }
    if ( v4 >= 0 && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32)) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 224LL))(
                             *(_QWORD *)(a1 + 32),
                             0LL,
                             0LL,
                             0LL);
  }
  return (unsigned int)v4;
}
