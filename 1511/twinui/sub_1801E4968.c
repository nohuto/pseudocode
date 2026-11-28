/*
 * XREFs of sub_1801E4968 @ 0x1801E4968
 * Callers:
 *     sub_1801E4614 @ 0x1801E4614 (sub_1801E4614.c)
 * Callees:
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E4968(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, _QWORD *Ptr)
{
  _QWORD *v5; // r14
  RTL_SRWLOCK *v10; // rax
  void *v11; // rcx
  unsigned int v12; // ebx
  __int64 result; // rax
  PVOID v14; // rsi
  RTL_SRWLOCK *v15; // rax
  void *v16; // rcx
  RTL_SRWLOCK *v17[2]; // [rsp+20h] [rbp-10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+78h] [rbp+48h] BYREF

  v5 = Ptr;
  Ptr = 0LL;
  *v5 = 0LL;
  if ( **(_QWORD **)(a4 + 24) )
  {
    v10 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
    sub_1800BF530(&v18, v10);
    v11 = **(void ***)(a4 + 24);
    if ( v11 )
    {
      Ptr = DecodePointer(v11);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*Ptr)(Ptr, a3, v5);
      sub_180141DD8(&v18);
      return v12;
    }
    sub_180141DD8(&v18);
  }
  result = (*(__int64 (__fastcall **)(_BYTE *, __int64, __int64, _QWORD **))a4)(a2, a4, a3, &Ptr);
  if ( (int)result >= 0 )
  {
    if ( (*a2 & 4) != 0 )
      goto LABEL_12;
    v14 = 0LL;
    v15 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
    sub_1800BFE68(v17, v15);
    v16 = **(void ***)(a4 + 24);
    if ( v16 )
    {
      v14 = DecodePointer(v16);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 8LL))(v14);
    }
    else
    {
      **(_QWORD **)(a4 + 24) = EncodePointer(Ptr);
    }
    sub_180133920(v17);
    if ( !v14 )
    {
LABEL_12:
      v14 = Ptr;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
    }
    *v5 = v14;
    return 0LL;
  }
  return result;
}
