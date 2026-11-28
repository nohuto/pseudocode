/*
 * XREFs of sub_1804FE214 @ 0x1804FE214
 * Callers:
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1804FEAF0 @ 0x1804FEAF0 (sub_1804FEAF0.c)
 *     sub_180501508 @ 0x180501508 (sub_180501508.c)
 *     sub_180502174 @ 0x180502174 (sub_180502174.c)
 */

__int64 __fastcall sub_1804FE214(_QWORD *a1, int *a2, int *a3, int *a4, int *a5)
{
  void *v9; // rax
  void *v10; // rbx
  int v11; // edi
  int v12; // r9d
  int v13; // r8d
  int v14; // edx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  int v18; // [rsp+20h] [rbp-38h]
  void *v19; // [rsp+30h] [rbp-28h] BYREF
  void *v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v20 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v19 = v9;
  v10 = v9;
  if ( v9 )
  {
    sub_1804FEAF0(v9);
    *((_DWORD *)v10 + 18) = 0;
    *((_DWORD *)v10 + 19) = 0;
    *((_DWORD *)v10 + 20) = 0;
    *((_DWORD *)v10 + 21) = 0;
    v19 = 0LL;
    *(_QWORD *)v10 = &off_18069C5A8;
    *((_QWORD *)v10 + 1) = off_18069C570;
    *((_QWORD *)v10 + 2) = off_18069C528;
    *((_QWORD *)v10 + 6) = off_18069C508;
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    v18 = *a5;
    v20 = v10;
    v11 = sub_180502174((_DWORD)v10, v14, v13, v12, v18);
    if ( v11 >= 0 )
    {
      if ( v10 )
      {
        v15 = *((_QWORD *)v10 + 8);
        while ( v15 >= 0 )
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 8, v15 + 1, v15);
          if ( v16 == v15 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v15 + 16));
LABEL_10:
        v10 = v20;
      }
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v19);
  sub_180501508(&v20);
  return (unsigned int)v11;
}
