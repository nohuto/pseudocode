/*
 * XREFs of sub_18003AA70 @ 0x18003AA70
 * Callers:
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_18003AA70(__int64 a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // r8
  REGHANDLE v10; // rcx
  DWORD v12; // [rsp+38h] [rbp-9h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+7h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+17h] BYREF
  int v16; // [rsp+60h] [rbp+1Fh]
  int v17; // [rsp+64h] [rbp+23h]
  void *v18; // [rsp+68h] [rbp+27h]
  int v19; // [rsp+70h] [rbp+2Fh]
  int v20; // [rsp+74h] [rbp+33h]
  DWORD *v21; // [rsp+78h] [rbp+37h]
  int v22; // [rsp+80h] [rbp+3Fh]
  int v23; // [rsp+84h] [rbp+43h]

  sub_18010D1B8(a1, &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u && (unsigned __int8)sub_18010E4F4(v3, 0x400000000000LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(_QWORD *)(v5 + 40);
  if ( *(_DWORD *)v6 > 5u && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0 )
  {
    v5 = *(_QWORD *)(v6 + 24) & 0x400000000000LL;
    if ( v5 == *(_QWORD *)(v6 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v23 = 0;
      v12 = CurrentThreadId;
      v21 = &v12;
      v22 = 4;
      v8 = (const GUID *)sub_18014A484(a1);
      v9 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)&EventDescriptor.Level = 261;
      v10 = *(_QWORD *)(v6 + 32);
      UserData = *(unsigned __int16 **)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064AFB3 - (unsigned int)&unk_180640368) | 0xB000000;
      EventDescriptor.Keyword = 0x400000000000LL;
      v16 = *UserData;
      v18 = &unk_18064AFBE;
      v17 = 2;
      v19 = 57;
      v20 = 1;
      LODWORD(v5) = EventWriteTransfer(
                      v10,
                      &EventDescriptor,
                      (LPCGUID)(v9 + 8),
                      v8,
                      3u,
                      (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( !*(_DWORD *)(a1 + 32) )
    LODWORD(v5) = sub_1800A4DB0(a1 + 8);
  return v5;
}
