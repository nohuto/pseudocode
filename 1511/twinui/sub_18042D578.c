/*
 * XREFs of sub_18042D578 @ 0x18042D578
 * Callers:
 *     sub_18042D6BC @ 0x18042D6BC (sub_18042D6BC.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18042C67C @ 0x18042C67C (sub_18042C67C.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_32 @ 0x18042F374 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_32.c)
 *     sub_180435AA0 @ 0x180435AA0 (sub_180435AA0.c)
 *     sub_18043646C @ 0x18043646C (sub_18043646C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18042D578(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v9; // rbx
  void *v10; // rax
  struct Concurrency::details::IThreadProxyFactory *v11; // rdx
  void *v12; // r8
  unsigned int v13; // r9d
  int v14; // edi
  unsigned int v15; // eax
  _QWORD v17[3]; // [rsp+38h] [rbp-18h] BYREF
  void *v18; // [rsp+70h] [rbp+20h] BYREF

  v17[1] = -2LL;
  *a1 = 0LL;
  v9 = 0LL;
  v18 = 0LL;
  v10 = operator new(0xC0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v18 = v10;
  v17[0] = v10;
  if ( v10 )
  {
    v9 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
           (Concurrency::details::UMSFreeThreadProxy *)v10,
           v11,
           v12,
           v13);
    v18 = 0LL;
    v17[2] = v17;
    v15 = (unsigned int)sub_180034DFC(v17, a2);
    v14 = sub_18043646C(v9, v15, *a3, *a4, *a5);
    if ( v14 >= 0 )
      v14 = sub_18042C67C(v9, &stru_1805EED80, a1);
  }
  else
  {
    v14 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v18);
  if ( v9 )
    sub_180435AA0(v9);
  return (unsigned int)v14;
}
