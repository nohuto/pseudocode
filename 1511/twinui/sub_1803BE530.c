/*
 * XREFs of sub_1803BE530 @ 0x1803BE530
 * Callers:
 *     sub_1803BEDB8 @ 0x1803BEDB8 (sub_1803BEDB8.c)
 *     sub_1803BF35C @ 0x1803BF35C (sub_1803BF35C.c)
 *     sub_1803BF8F8 @ 0x1803BF8F8 (sub_1803BF8F8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803BE530(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  int v4; // ecx
  bool v5; // r14
  int v7; // [rsp+60h] [rbp+8h] BYREF
  char v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a1 + 860) )
    return *(unsigned int *)(a1 + 860);
  v2 = *(_QWORD *)(a1 + 736);
  if ( !v2 )
    return *(unsigned int *)(a1 + 860);
  if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)v2 + 48LL))(*(_QWORD *)(a1 + 736), 1614807040LL, &v7) < 0
    || (v7 & 0x20000000) == 0
    || (v7 & 0x400000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 880);
    v5 = ((v4 - 1) & 0xFFFFFFF9) == 0 && v4 != 7 && (*(_BYTE *)(a1 + 936) & 2) != 0;
    if ( v4 != 5 && (v5 || (*(_BYTE *)(a1 + 936) & 0x1F) == 0) )
    {
      *(_DWORD *)(a1 + 860) = 3;
      return *(unsigned int *)(a1 + 860);
    }
    *(_BYTE *)(a1 + 840) = (*(_BYTE *)(a1 + 936) & 0x1C) != 0;
LABEL_22:
    *(_DWORD *)(a1 + 860) = 2;
    return *(unsigned int *)(a1 + 860);
  }
  if ( (v7 & 0x40000000) != 0 )
    goto LABEL_22;
  v3 = *(_QWORD *)(a1 + 736);
  *(_DWORD *)(a1 + 860) = 1;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         0LL,
         &unk_1806A9830,
         &unk_1806C3FC0,
         &v9) >= 0
    && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 24LL))(v9, &v8) >= 0
    && (v8 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 860) = 2;
  }
  sub_180008184(&v9);
  return *(unsigned int *)(a1 + 860);
}
