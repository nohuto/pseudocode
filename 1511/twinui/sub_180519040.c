/*
 * XREFs of sub_180519040 @ 0x180519040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D3CB4 @ 0x1800D3CB4 (sub_1800D3CB4.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 */

__int64 __fastcall sub_180519040(__int64 a1, __int64 a2)
{
  _BYTE v5[80]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v6; // [rsp+90h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a1 + 132) )
  {
    v6 = 0LL;
    sub_1800CA7D0(&v6);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805EF420,
           &stru_1805EF430,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *(unsigned int *)(a1 + 132));
    *(_DWORD *)(a1 + 132) = 0;
    sub_1800CA7D0(&v6);
  }
  if ( *(_DWORD *)(a1 + 144) )
  {
    v6 = 0LL;
    if ( (int)sub_1800D3CB4((_QWORD *)(a1 + 136), &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *(unsigned int *)(a1 + 144));
    *(_DWORD *)(a1 + 144) = 0;
    sub_1800CA7D0(&v6);
  }
  if ( *(_DWORD *)(a1 + 148) )
  {
    v6 = 0LL;
    sub_1800CA7D0(&v6);
    if ( (*(int (__fastcall **)(__int64, const GUID *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1806012C8,
           &stru_1806012B8,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, *(unsigned int *)(a1 + 148));
    *(_DWORD *)(a1 + 148) = 0;
    sub_1800CA7D0(&v6);
  }
  if ( *(_BYTE *)(a1 + 512) )
  {
    sub_1803C8B54(a1 + 192, (__int64)v5);
    sub_18010D850(a1 + 192, 0);
    *(_BYTE *)(a1 + 512) = 0;
    sub_1800E85E0((__int64)v5);
  }
  if ( dword_180760658 )
  {
    CoRevokeClassObject(dword_180760658);
    dword_180760658 = 0;
  }
  return 0LL;
}
