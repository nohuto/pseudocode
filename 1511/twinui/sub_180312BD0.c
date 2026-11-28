/*
 * XREFs of sub_180312BD0 @ 0x180312BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317C04 @ 0x180317C04 (sub_180317C04.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 *     sub_18031D6A0 @ 0x18031D6A0 (sub_18031D6A0.c)
 *     sub_180337990 @ 0x180337990 (sub_180337990.c)
 */

bool __fastcall sub_180312BD0(__int64 a1)
{
  __int64 v1; // rbp
  char v2; // si
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 - 16;
  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a1 - 16 + 16 * (*(int *)(a1 - 16 + 1016) + 20LL)) + 408LL)
    && !(unsigned __int8)sub_180319828(a1 - 16) )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(v1 + 16 * (*(int *)(v1 + 1016) + 20LL)) + 408LL);
    v5 = sub_180337990(v4, *(unsigned int *)(v4 + 240));
    return v5 >= 0;
  }
  if ( *(_DWORD *)(a1 + 364) == -1 )
  {
    v6 = *(_QWORD *)(a1 + 232);
    v8 = -1;
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &v8) >= 0
      && (int)sub_180317C04(v1, v8, &v8) >= 0 )
    {
      *(_DWORD *)(a1 + 364) = v8;
    }
  }
  if ( *(_DWORD *)(a1 + 364) != -1 )
  {
    v5 = sub_18031D6A0(v1);
    return v5 >= 0;
  }
  return v2;
}
