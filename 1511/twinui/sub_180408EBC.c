/*
 * XREFs of sub_180408EBC @ 0x180408EBC
 * Callers:
 *     sub_180412828 @ 0x180412828 (sub_180412828.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_18040581C @ 0x18040581C (sub_18040581C.c)
 *     sub_18040E618 @ 0x18040E618 (sub_18040E618.c)
 *     sub_18041D9E0 @ 0x18041D9E0 (sub_18041D9E0.c)
 *     sub_18041F1EC @ 0x18041F1EC (sub_18041F1EC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180408EBC(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  void *v9; // rax
  int v10; // edi
  void *v12; // [rsp+30h] [rbp-28h]
  void *v13; // [rsp+38h] [rbp-20h]
  void *v14; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v14 = 0LL;
  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = v9;
  v12 = v9;
  if ( v9 )
  {
    v13 = v9;
    v8 = sub_18040E618(v9);
    v14 = 0LL;
    v10 = sub_18041F1EC(v8, *a2, *a3, *a4, v8, -2LL, v12, v13);
    if ( v10 >= 0 )
      v10 = sub_18040581C(v8 + 16, &xmmword_18061F490, a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v14);
  if ( v8 )
    sub_18041D9E0(v8 + 16);
  return (unsigned int)v10;
}
