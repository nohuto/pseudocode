/*
 * XREFs of sub_1803CC720 @ 0x1803CC720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803CCA78 @ 0x1803CCA78 (sub_1803CCA78.c)
 *     sub_1803CD5D8 @ 0x1803CD5D8 (sub_1803CD5D8.c)
 */

__int64 __fastcall sub_1803CC720(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int64 v9; // rbx
  int v10; // esi
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v12[0] = 0LL;
  v8 = sub_1803CCA78(v12);
  v9 = v12[0];
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = sub_1803CD5D8(v12[0], a3, a4);
    if ( v10 >= 0 )
    {
      if ( (*a1 & 4) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 20));
        v9 = v12[0];
      }
      *(_DWORD *)(v9 + 40) = *(_DWORD *)a1;
      *(_QWORD *)(v9 + 32) = a2;
      v9 = 0LL;
      v10 = 0;
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
