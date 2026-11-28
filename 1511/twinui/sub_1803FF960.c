/*
 * XREFs of sub_1803FF960 @ 0x1803FF960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FF2CC @ 0x1803FF2CC (sub_1803FF2CC.c)
 */

__int64 __fastcall sub_1803FF960(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // ecx
  _DWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)a2 != *(_DWORD *)(a1 + 64)
    || (result = *(unsigned int *)(a1 + 68), *(_DWORD *)(a2 + 4) != (_DWORD)result) )
  {
    *(_QWORD *)(a1 + 64) = *(_QWORD *)a2;
    v7 = 0uLL;
    if ( *(int *)(a1 + 64) <= 0 || *(int *)(a1 + 68) <= 0 )
    {
      v4 = *(_DWORD *)(a1 + 52);
      LODWORD(v7) = -*(_DWORD *)(a1 + 48);
      DWORD2(v7) = *(_DWORD *)(a1 + 56) + v7;
      v5 = *(_DWORD *)(a1 + 60);
      DWORD1(v7) = -v4;
      HIDWORD(v7) = v5 - v4;
    }
    else
    {
      v7 = *(_OWORD *)sub_1803FF2CC(a1, v6);
    }
    return (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 32) + 24LL))(
             *(_QWORD *)(a1 + 32),
             &v7,
             3LL);
  }
  return result;
}
