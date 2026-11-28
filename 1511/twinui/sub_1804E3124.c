/*
 * XREFs of sub_1804E3124 @ 0x1804E3124
 * Callers:
 *     sub_1800108B0 @ 0x1800108B0 (sub_1800108B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801DE650 @ 0x1801DE650 (sub_1801DE650.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1801E44A0 @ 0x1801E44A0 (sub_1801E44A0.c)
 *     sub_1804E3D38 @ 0x1804E3D38 (sub_1804E3D38.c)
 */

__int64 __fastcall sub_1804E3124(volatile signed __int32 **a1, __int128 *a2, __int128 *a3, int *a4)
{
  volatile signed __int32 *v6; // rbx
  _QWORD *v9; // rax
  volatile signed __int32 *v10; // rax
  __int128 v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  volatile signed __int32 *v15; // rax
  __int128 v16; // xmm0
  volatile signed __int32 *v17; // rax
  unsigned int v18; // edi
  void *v20[6]; // [rsp+20h] [rbp-30h] BYREF
  volatile signed __int32 *v21; // [rsp+70h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  v9 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v20[0] = v9;
  if ( v9 )
  {
    v10 = (volatile signed __int32 *)sub_1801DE650(v9);
    sub_1801E44A0(&v21, v10);
    v11 = *a2;
    v12 = *a4;
    v20[0] = 0LL;
    v6 = v21;
    *(_OWORD *)(v21 + 2) = v11;
    *((_DWORD *)v6 + 11) = v12;
    *((_DWORD *)v6 + 10) = 4;
    v13 = *a3;
    *((_DWORD *)v6 + 12) = 0;
    *(_OWORD *)(v6 + 6) = v13;
    memset(&v20[1], 0, 0x28uLL);
    v14 = *(_OWORD *)&v20[3];
    LODWORD(v21) = -1;
    *(_OWORD *)(v6 + 13) = *(_OWORD *)&v20[1];
    HIDWORD(v21) = -1;
    v15 = v21;
    *(void **)&v13 = v20[5];
    *(_OWORD *)(v6 + 17) = v14;
    LODWORD(v21) = -1;
    *(_QWORD *)(v6 + 21) = v13;
    v16 = *(_OWORD *)(v6 + 6);
    *((_DWORD *)v6 + 13) = 0;
    *(_QWORD *)(v6 + 17) = v15;
    HIDWORD(v21) = -1;
    v17 = v21;
    *(_OWORD *)(v6 + 19) = v16;
    *(_QWORD *)(v6 + 15) = v17;
    *((_DWORD *)v6 + 14) = sub_1804E3D38(4LL);
    *a1 = 0LL;
    sub_180095C50(&dword_1805F5C08, &iid);
    *a1 = v6;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    v18 = 0;
  }
  else
  {
    v18 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(v20);
  if ( v6 )
    sub_1800DCC50(v6);
  return v18;
}
