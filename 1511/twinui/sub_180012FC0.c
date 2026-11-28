/*
 * XREFs of sub_180012FC0 @ 0x180012FC0
 * Callers:
 *     sub_1800183BC @ 0x1800183BC (sub_1800183BC.c)
 *     sub_18001F458 @ 0x18001F458 (sub_18001F458.c)
 *     sub_18003D300 @ 0x18003D300 (sub_18003D300.c)
 * Callees:
 *     sub_1800139F0 @ 0x1800139F0 (sub_1800139F0.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0 @ 0x1800E118C (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180012FC0(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdi
  unsigned int i; // r15d
  __int64 (__fastcall *v11)(_QWORD); // rbp
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // rdi
  char v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h]

  v16 = a4;
  *a5 = 0LL;
  sub_1800D4648(a1 + 16, &v15);
  v8 = *(_QWORD *)(a1 + 72);
  v9 = 0LL;
  for ( i = -2147024809; v9 < v8; ++v9 )
  {
    v11 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 64) + 8 * v9) + 24LL);
    if ( v11 == sub_1800139F0 )
      v12 = sub_1800139F0(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v9));
    else
      v12 = v11(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v9));
    if ( (v12 & a3) != 0 )
    {
      if ( !a2 )
      {
        v13 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 64) + 8 * v9);
        i = (**v13)(v13, v16, a5);
        break;
      }
      --a2;
    }
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v15);
  return i;
}
