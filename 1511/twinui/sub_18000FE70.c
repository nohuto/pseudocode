/*
 * XREFs of sub_18000FE70 @ 0x18000FE70
 * Callers:
 *     sub_18000F950 @ 0x18000F950 (sub_18000F950.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010CA9C @ 0x18010CA9C (sub_18010CA9C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18000FE70(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  __int64 v11; // r8
  REGHANDLE v12; // rcx
  ULONG UserDataCount; // r10d
  DWORD v15; // [rsp+30h] [rbp-29h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-9h] BYREF
  int v19; // [rsp+58h] [rbp-1h]
  int v20; // [rsp+5Ch] [rbp+3h]
  void *v21; // [rsp+60h] [rbp+7h]
  int v22; // [rsp+68h] [rbp+Fh]
  int v23; // [rsp+6Ch] [rbp+13h]
  DWORD *v24; // [rsp+70h] [rbp+17h]
  int v25; // [rsp+78h] [rbp+1Fh]
  int v26; // [rsp+7Ch] [rbp+23h]
  char v27[16]; // [rsp+80h] [rbp+27h] BYREF

  sub_18010CA9C(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD **)(v4 + 40);
  if ( *v5 > 5u && (unsigned __int8)sub_18010E4F4(v5, 0x800000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_QWORD *)(v7 + 40);
  if ( *(_DWORD *)v8 > 5u && (*(_QWORD *)(v8 + 16) & 0x800000000000LL) != 0 )
  {
    v7 = *(_QWORD *)(v8 + 24) & 0x800000000000LL;
    if ( v7 == *(_QWORD *)(v8 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v26 = 0;
      v15 = CurrentThreadId;
      v25 = 4;
      v24 = &v15;
      sub_1800C7728(v27, a2);
      v10 = (const GUID *)sub_18014A484(a1);
      v11 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)&EventDescriptor.Level = 261;
      v12 = *(_QWORD *)(v8 + 32);
      UserData = *(unsigned __int16 **)(v8 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180643187 - (unsigned int)&unk_180640368) | 0xB000000;
      EventDescriptor.Keyword = 0x800000000000LL;
      v19 = *UserData;
      v21 = &unk_180643192;
      v20 = 2;
      v22 = 75;
      v23 = 1;
      LODWORD(v7) = EventWriteTransfer(
                      v12,
                      &EventDescriptor,
                      (LPCGUID)(v11 + 8),
                      v10,
                      UserDataCount,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    LODWORD(v7) = sub_1800A4DB0(a1 + 8);
  return v7;
}
