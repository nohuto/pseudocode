/*
 * XREFs of sub_180450814 @ 0x180450814
 * Callers:
 *     sub_180450A2C @ 0x180450A2C (sub_180450A2C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 *     sub_1802786F0 @ 0x1802786F0 (sub_1802786F0.c)
 *     sub_180451578 @ 0x180451578 (sub_180451578.c)
 *     sub_180454B84 @ 0x180454B84 (sub_180454B84.c)
 *     sub_180456678 @ 0x180456678 (sub_180456678.c)
 *     sub_18046BE00 @ 0x18046BE00 (sub_18046BE00.c)
 *     sub_18046F064 @ 0x18046F064 (sub_18046F064.c)
 *     sub_18046F180 @ 0x18046F180 (sub_18046F180.c)
 *     sub_18046F7CC @ 0x18046F7CC (sub_18046F7CC.c)
 *     sub_18046FE78 @ 0x18046FE78 (sub_18046FE78.c)
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180450814(
        volatile signed __int32 **a1,
        __int64 *a2,
        __int64 a3,
        _DWORD *a4,
        int *a5,
        int *a6,
        __int64 *a7)
{
  volatile signed __int32 *v11; // rsi
  void *v12; // rax
  int v13; // ebp
  __int64 v14; // r8
  __int64 v15; // rdi
  int v16; // r9d
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  void *v22; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v23; // [rsp+28h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-28h]
  void *v25; // [rsp+38h] [rbp-20h]

  v24 = -2LL;
  *a1 = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  v12 = operator new(0x398uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v22 = v12;
  if ( v12 )
  {
    v25 = v12;
    v11 = (volatile signed __int32 *)sub_180451578(v12);
    v23 = v11;
    v22 = 0LL;
    v14 = *(_QWORD *)(a3 + 8);
    v15 = *a7;
    v16 = *a6;
    v17 = *a5;
    v18 = *a2;
    *((_DWORD *)v11 + 60) = *a4;
    *((_DWORD *)v11 + 146) = v17;
    *((_DWORD *)v11 + 147) = v16;
    v13 = sub_18046FE78(v11, v18, v14);
    if ( v13 >= 0 )
    {
      if ( !(unsigned __int8)sub_180456678(*((unsigned int *)v11 + 147)) )
        v13 = sub_18046F180(v11);
      if ( v13 >= 0 )
      {
        v19 = (v11[147] & 0x10) != 0 ? sub_18046F064(v11) : sub_18046F7CC(v11);
        v13 = v19;
        if ( v19 >= 0 )
        {
          if ( v15 )
            v13 = sub_18046BE00(v11, v15);
          if ( v13 >= 0 )
          {
            v13 = sub_180470CF0(v11);
            if ( v13 >= 0 )
            {
              *a1 = 0LL;
              if ( sub_180095C50(dword_180623278, &iid) )
              {
                *a1 = v11;
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
                v13 = 0;
              }
              else
              {
                v13 = sub_180454B84(v11, v20, a1);
                if ( v13 >= 0 )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a1 + 8LL))(*a1);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam(&v22);
  if ( v11 )
  {
    v23 = 0LL;
    sub_1802786F0(v11);
  }
  return (unsigned int)v13;
}
