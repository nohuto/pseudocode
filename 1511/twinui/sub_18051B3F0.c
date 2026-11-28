/*
 * XREFs of sub_18051B3F0 @ 0x18051B3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D32D8 @ 0x1800D32D8 (sub_1800D32D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051B3F0(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r14d
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF

  if ( *(_DWORD *)(a1 + 96) )
  {
    v8 = 0LL;
    sub_1800CA7D0(&v8);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &guidService,
           &riid,
           &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *(unsigned int *)(a1 + 96));
    sub_1800CA7D0(&v8);
  }
  if ( *(_DWORD *)(a1 + 100) )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805F4880,
           &stru_1805F4890,
           &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *(unsigned int *)(a1 + 100));
    sub_180008184(&v8);
  }
  v7 = 0LL;
  sub_1800CA7D0(&v7);
  if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805EF420,
         &stru_1805EF430,
         &v7) >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 104);
    if ( v4 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v4);
    v5 = *(_DWORD *)(a1 + 108);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v5);
  }
  sub_1800D32D8((__int64 *)(a1 + 112), 0LL);
  sub_1800CA7D0(&v7);
  return 0LL;
}
