/*
 * XREFs of sub_1804E3284 @ 0x1804E3284
 * Callers:
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DE650 @ 0x1801DE650 (sub_1801DE650.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E44A0 @ 0x1801E44A0 (sub_1801E44A0.c)
 *     sub_1804E3934 @ 0x1804E3934 (sub_1804E3934.c)
 */

__int64 __fastcall sub_1804E3284(volatile signed __int32 **a1, __int128 *a2)
{
  volatile signed __int32 *v4; // rbx
  _QWORD *v5; // rax
  int v6; // r14d
  volatile signed __int32 *v7; // rax
  __int128 v8; // xmm0
  int v9; // eax
  __int128 v10; // xmm1
  _DWORD *v11; // rcx
  _DWORD *v12; // r9
  _DWORD *v13; // rdx
  _OWORD v15[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+48h] [rbp-8h]
  volatile signed __int32 *v18; // [rsp+70h] [rbp+20h] BYREF
  void *v19; // [rsp+80h] [rbp+30h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v5 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    goto LABEL_10;
  }
  v7 = (volatile signed __int32 *)sub_1801DE650(v5);
  sub_1801E44A0(&v18, v7);
  v8 = *a2;
  v9 = *((_DWORD *)a2 + 10);
  v10 = a2[1];
  v19 = 0LL;
  v4 = v18;
  v15[0] = v8;
  v16 = *((_QWORD *)a2 + 4);
  v15[1] = v10;
  v17 = v9;
  v6 = sub_1804E3934(v18, v15);
  if ( v6 >= 0 )
  {
    *a1 = 0LL;
    if ( sub_180095C50(&dword_1805F5910, &iid) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else
    {
      if ( sub_180095C50(v11, v12) )
      {
        *a1 = v4;
        v6 = 0;
      }
      else
      {
        v6 = sub_180096AA0((__int64)(v4 + 24), v13, a1);
        if ( v6 < 0 )
          goto LABEL_10;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_10:
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  if ( v4 )
    sub_1800DCC50(v4);
  return (unsigned int)v6;
}
