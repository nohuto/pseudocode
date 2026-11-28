/*
 * XREFs of sub_18004F704 @ 0x18004F704
 * Callers:
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 * Callees:
 *     sub_18004B48C @ 0x18004B48C (sub_18004B48C.c)
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18004F704(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  LPWSTR v10; // rax
  __int64 v11; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-58h] BYREF
  PSRWLOCK *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v17[16]; // [rsp+70h] [rbp-28h] BYREF

  sub_1800A34B8(a1, SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD **)(v4 + 40);
  if ( *v5 > 5u && (unsigned __int8)sub_18010E4F4(v5, 0x200000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v6 = SRWLock[0];
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  result = *(_QWORD *)(a1 + 48);
  v8 = *(_QWORD *)(result + 40);
  if ( *(_DWORD *)v8 > 5u && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0 )
  {
    result = *(_QWORD *)(v8 + 24) & 0x200000000000LL;
    if ( result == *(_QWORD *)(v8 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = 0;
      LODWORD(SRWLock[0]) = CurrentThreadId;
      v14 = SRWLock;
      v15 = 4;
      v10 = sub_18004B48C(a2);
      sub_1800C7728(v17, v10);
      v11 = sub_18014A484(a1);
      result = sub_1800AEDB0(v8, &unk_180656B1B, *(_QWORD *)(a1 + 48) + 8LL, v11, 4, v13);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    return sub_1800A4DB0(a1 + 8);
  return result;
}
