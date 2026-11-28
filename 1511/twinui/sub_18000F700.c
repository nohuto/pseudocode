/*
 * XREFs of sub_18000F700 @ 0x18000F700
 * Callers:
 *     sub_18000F4DC @ 0x18000F4DC (sub_18000F4DC.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000F700(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-78h] BYREF
  PSRWLOCK *v15; // [rsp+60h] [rbp-58h]
  int v16; // [rsp+68h] [rbp-50h]
  int v17; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v18[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-38h] BYREF

  sub_1800A34B8(a1, SRWLock);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(_DWORD **)(v6 + 40);
  if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(v7, 0x200000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  else
    *(_QWORD *)(v6 + 8) = 0LL;
  v8 = SRWLock[0];
  *(_DWORD *)v6 = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  result = *(_QWORD *)(a1 + 48);
  v10 = *(_QWORD *)(result + 40);
  if ( *(_DWORD *)v10 > 5u && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v10 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v10 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v17 = 0;
      LODWORD(SRWLock[0]) = CurrentThreadId;
      v16 = 4;
      v15 = SRWLock;
      sub_1800C7728(v18, a2);
      sub_1800C7728(v19, a3);
      v12 = sub_18014A484(a1);
      result = sub_1800AEDB0(v10, &unk_180643671, *(_QWORD *)(a1 + 48) + 8LL, v12, 5, v14);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_1800A4DB0(a1 + 8);
  return result;
}
