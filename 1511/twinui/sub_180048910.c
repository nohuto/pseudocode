/*
 * XREFs of sub_180048910 @ 0x180048910
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 * Callees:
 *     sub_1800141A0 @ 0x1800141A0 (sub_1800141A0.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     ?Id@WorkQueue@details@Concurrency@@QEBAIXZ @ 0x180145E70 (-Id@WorkQueue@details@Concurrency@@QEBAIXZ.c)
 *     sub_180145E80 @ 0x180145E80 (sub_180145E80.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180048910(__int64 a1, __int64 a2, __int128 *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  unsigned int i; // r14d
  __int64 v9; // rax
  Concurrency::details::WorkQueue *v10; // rbx
  unsigned int (__fastcall *v11)(Concurrency::details::WorkQueue *__hidden); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(Concurrency::details::WorkQueue *); // rdi
  int v14; // eax
  unsigned int v15; // r14d
  __int64 v16; // rdi
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  Concurrency::details::WorkQueue *v19; // [rsp+20h] [rbp-40h] BYREF
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v22[2]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_OWORD *)a2 = xmmword_1805FE898;
  *a3 = xmmword_1805FE898;
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v21);
  if ( (int)result >= 0 )
  {
    v20 = 0LL;
    sub_1800CE624(&v20);
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 72LL);
    if ( v7 == sub_1800141A0 )
      sub_1800141A0(a1, &v20);
    else
      v7(a1, &v20);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64, Concurrency::details::WorkQueue **))(*(_QWORD *)v20 + 24LL))(v20, &v19);
      v15 = 0;
      if ( (_DWORD)v19 )
      {
        while ( 1 )
        {
          v22[0] = 0LL;
          v16 = v20;
          sub_1800CE624(v22);
          if ( (*(int (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v16 + 32LL))(
                 v16,
                 v15,
                 &unk_18061FBB8,
                 v22) >= 0
            && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v22[0] + 32LL))(v22[0]) == 2 )
          {
            break;
          }
          sub_1800CE624(v22);
          if ( ++v15 >= (unsigned int)v19 )
            goto LABEL_5;
        }
        *(_OWORD *)a2 = xmmword_1806A9EA0;
        *a3 = xmmword_1806A9E80;
        sub_1800CE624(v22);
      }
    }
LABEL_5:
    for ( i = 0; ; ++i )
    {
      v9 = *(_QWORD *)a2 - 0x45DC9D952C60FCF9LL;
      if ( *(_QWORD *)a2 == 0x45DC9D952C60FCF9LL )
        v9 = *(_QWORD *)(a2 + 8) + 0x3BEB2695C954FD7FLL;
      if ( v9 || i >= v21 )
        return sub_1800CE624(&v20);
      v19 = 0LL;
      sub_180017E10((__int64 *)&v19);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, Concurrency::details::WorkQueue **))(*(_QWORD *)a1 + 32LL))(
             a1,
             i,
             &unk_1805F11E0,
             &v19) >= 0 )
      {
        v10 = v19;
        v11 = *(unsigned int (__fastcall **)(Concurrency::details::WorkQueue *__hidden))(*(_QWORD *)v19 + 96LL);
        if ( v11 == Concurrency::details::WorkQueue::Id )
        {
          v12 = Concurrency::details::WorkQueue::Id(v19);
        }
        else
        {
          v12 = v11(v19);
          v10 = v19;
        }
        if ( v12 == 1 )
          goto LABEL_39;
        if ( v12 == 2 )
          goto LABEL_38;
        if ( v12 > 2 )
        {
          if ( v12 <= 4 )
          {
            v17 = xmmword_1806A9E40;
            v18 = xmmword_1806A9E40;
LABEL_40:
            *(_OWORD *)a2 = v18;
            *a3 = v17;
            goto LABEL_23;
          }
          if ( v12 == 7 )
          {
LABEL_38:
            *(_OWORD *)a2 = xmmword_1806A9E70;
            goto LABEL_23;
          }
          if ( v12 == 10 )
          {
LABEL_39:
            v18 = xmmword_1806A9E90;
            v17 = xmmword_1806A9E60;
            goto LABEL_40;
          }
        }
        v13 = *(__int64 (__fastcall **)(Concurrency::details::WorkQueue *))(*(_QWORD *)v10 + 80LL);
        if ( (char *)v13 == (char *)sub_180145E80 )
        {
          v14 = sub_180145E80(v10);
        }
        else
        {
          v14 = v13(v10);
          v10 = v19;
        }
        if ( v14 )
        {
          if ( (*(unsigned int (__fastcall **)(Concurrency::details::WorkQueue *))(*(_QWORD *)v10 + 88LL))(v10) )
          {
            v23[0] = 0LL;
            v23[1] = 0LL;
            v22[0] = 0LL;
            v22[1] = 0LL;
            (*(void (__fastcall **)(Concurrency::details::WorkQueue *, __int64, _QWORD *))(*(_QWORD *)v19 + 56LL))(
              v19,
              1LL,
              v23);
            (*(void (__fastcall **)(Concurrency::details::WorkQueue *, __int64, _QWORD *))(*(_QWORD *)v19 + 72LL))(
              v19,
              1LL,
              v22);
            if ( !(unsigned __int8)sub_1801380D4(v23, v22) )
            {
              v18 = xmmword_1806A9E50;
              v17 = xmmword_1806A9E30;
              goto LABEL_40;
            }
          }
        }
      }
LABEL_23:
      sub_180017E10((__int64 *)&v19);
    }
  }
  return result;
}
