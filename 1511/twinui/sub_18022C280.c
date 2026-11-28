/*
 * XREFs of sub_18022C280 @ 0x18022C280
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800ED4D8 @ 0x1800ED4D8 (sub_1800ED4D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022C280(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 128) )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    if ( (*(int (__fastcall **)(__int64, void *, void *, __int64 *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &unk_1805F1D78,
           &unk_1805F1D88,
           &v7,
           -2LL) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *(unsigned int *)(a1 + 128));
      *(_DWORD *)(a1 + 128) = 0;
    }
    sub_180008184(&v7);
  }
  v4 = *(_DWORD *)(a1 + 132);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 104LL))(*(_QWORD *)(a1 + 168), v4);
    *(_DWORD *)(a1 + 132) = 0;
  }
  if ( *(_DWORD *)(a1 + 140) )
  {
    v7 = 0LL;
    sub_1800CA7D0(&v7);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1806012C8,
           &stru_1806012B8,
           &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, *(unsigned int *)(a1 + 140));
      *(_DWORD *)(a1 + 140) = 0;
    }
    sub_1800CA7D0(&v7);
  }
  sub_1800ED4D8(a1 - 32);
  v5 = *(_QWORD *)(a1 + 320);
  if ( v5 )
    *(_QWORD *)(v5 + 72) = 0LL;
  return 0LL;
}
