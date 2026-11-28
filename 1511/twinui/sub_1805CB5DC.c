/*
 * XREFs of sub_1805CB5DC @ 0x1805CB5DC
 * Callers:
 *     sub_1805CBC0C @ 0x1805CBC0C (sub_1805CBC0C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560CE8 @ 0x180560CE8 (sub_180560CE8.c)
 */

__int64 __fastcall sub_1805CB5DC(__int64 a1, IUnknown *a2, volatile signed __int32 *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rdi
  __int64 v13; // rdi
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+48h] BYREF

  v19 = 0LL;
  sub_1800CA7D0(&v19);
  v6 = sub_180560CE8(a2, a3, &v19);
  if ( v6 >= 0 )
  {
    v17[0] = 0LL;
    v7 = v19;
    sub_180008184(v17);
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &unk_1805F0D20,
           v17) >= 0 )
    {
      v8 = v17[0];
      *(_DWORD *)(a1 + 16) = 1;
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a1 + 24) >= 0 )
      {
        v9 = v19;
        sub_1800C57DC(a1 + 72);
        *(_QWORD *)(a1 + 80) = -1LL;
        *(_QWORD *)(a1 + 88) = -1LL;
        if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a1 + 72) >= 0 )
        {
          sub_180008184((__int64 *)(a1 + 96));
          SHCreateItemInKnownFolder(&kfid, 0x4000u, *(PCWSTR *)(a1 + 72), &stru_1805F5EB8, (void **)(a1 + 96));
        }
      }
    }
    v10 = *(_QWORD *)(a1 + 24);
    v11 = v19;
    v18 = 0;
    *(_QWORD *)(a1 + 32) = v10;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v18);
    if ( v6 >= 0 && !v18 )
    {
      ppvOut = 0LL;
      sub_1800CA7D0((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(a2, &stru_1805F5350, &stru_18060F628, &ppvOut);
      if ( v6 >= 0 )
      {
        v12 = ppvOut;
        sub_1800CA7D0(&v19);
        v6 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v19);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v13 = v19;
          sub_180008184(&v15);
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v13 + 24LL))(
                 v13,
                 0LL,
                 &unk_1805F0D20,
                 &v15);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, a1 + 32);
          sub_180008184(&v15);
        }
      }
      sub_1800CA7D0((__int64 *)&ppvOut);
    }
    sub_180008184(v17);
  }
  sub_1800CA7D0(&v19);
  return (unsigned int)v6;
}
