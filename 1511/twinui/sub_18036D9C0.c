/*
 * XREFs of sub_18036D9C0 @ 0x18036D9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

__int64 __fastcall sub_18036D9C0(__int64 a1, __int64 a2, IStream *a3)
{
  __int64 v3; // rsi
  unsigned int v6; // edi
  HRESULT v7; // r9d
  __int64 v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // r14
  _DWORD *v11; // rsi
  int v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0LL;
  v3 = a1 - 176;
  v6 = a2;
  v7 = sub_180370058(a1 - 176, a2, &v14);
  if ( v7 >= 0 )
  {
    v7 = IStream_Reset(a3);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(a1 - 64);
      v9 = sub_1803705B0(v3, v6);
      v10 = v14;
      v11 = (_DWORD *)(v8 + v9 + *(unsigned int *)(v14 + 536));
      v7 = ((__int64 (__fastcall *)(IStream *, _DWORD *, __int64, int *))a3->Read)(a3, v11 + 1, 5120LL, &v13);
      *v11 = v13;
      if ( v7 >= 0 )
      {
        *(_DWORD *)(v10 + 556) |= 0x8000u;
        ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
      }
    }
  }
  return (unsigned int)v7;
}
