/*
 * XREFs of sub_18012AED0 @ 0x18012AED0
 * Callers:
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 * Callees:
 *     sub_1800BEA60 @ 0x1800BEA60 (sub_1800BEA60.c)
 *     sub_1800BEAC0 @ 0x1800BEAC0 (sub_1800BEAC0.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18012AED0(_DWORD *a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v10)(__int64, _DWORD *, __int64 *); // rdi
  int v11; // eax
  unsigned int v12; // ebp
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v14[1] = 0LL;
  v7 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14[0] = v7;
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 1;
    *(_QWORD *)v7 = &off_180612970;
    *((_DWORD *)v7 + 5) = 4;
    if ( (char *)*(&off_180612970 + 1) == (char *)sub_1800BEA60 )
      sub_1800BEA60((__int64)v7);
    else
      ((void (__fastcall *)(volatile signed __int32 *))*(&off_180612970 + 1))(v7);
    v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL);
    if ( v9 == sub_1800BEB40 )
      sub_1800BEB40(v8);
    else
      v9(v8);
    *((_DWORD *)v8 + 5) = *a1;
    v10 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v8;
    if ( v10 == sub_1800BEAC0 )
      v11 = sub_1800BEAC0((__int64)v8, a3, a4);
    else
      v11 = v10((__int64)v8, a3, a4);
    v12 = v11;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v11 < 0 )
      {
        *((_DWORD *)v8 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
      }
      else
      {
        v8 = 0LL;
      }
    }
    if ( v8 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v14);
    return (unsigned int)-2147024882;
  }
  return v12;
}
