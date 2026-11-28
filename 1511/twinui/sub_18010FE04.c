/*
 * XREFs of sub_18010FE04 @ 0x18010FE04
 * Callers:
 *     sub_18010FF5C @ 0x18010FF5C (sub_18010FF5C.c)
 * Callees:
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010CB9C @ 0x18010CB9C (sub_18010CB9C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18010FE04(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  const GUID *v6; // rax
  __int64 v7; // r8
  REGHANDLE v8; // rcx
  ULONG UserDataCount; // r10d
  int v10; // [rsp+38h] [rbp-19h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-15h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp+7h] BYREF
  int v14; // [rsp+60h] [rbp+Fh]
  int v15; // [rsp+64h] [rbp+13h]
  void *v16; // [rsp+68h] [rbp+17h]
  int v17; // [rsp+70h] [rbp+1Fh]
  int v18; // [rsp+74h] [rbp+23h]
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+80h] [rbp+2Fh]
  int v21; // [rsp+84h] [rbp+33h]
  int *v22; // [rsp+88h] [rbp+37h]
  int v23; // [rsp+90h] [rbp+3Fh]
  int v24; // [rsp+94h] [rbp+43h]

  sub_18010CB9C(a1);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(v4 + 40);
  if ( *(_DWORD *)v5 > 5u && sub_18010E4F4(*(_QWORD *)(v4 + 40), 0x800000000000LL) )
  {
    v21 = 0;
    v24 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v22 = &v10;
    v20 = 4;
    v10 = a2;
    v23 = 4;
    v6 = (const GUID *)sub_18014A484(a1);
    v7 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v8 = *(_QWORD *)(v5 + 32);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064D0E9 - (unsigned int)&unk_180640368) | 0xB000000;
    EventDescriptor.Keyword = 0x800000000000LL;
    UserData = *(unsigned __int16 **)(v5 + 8);
    v14 = *UserData;
    v16 = &unk_18064D0F4;
    v15 = 2;
    v17 = 61;
    v18 = 1;
    EventWriteTransfer(v8, &EventDescriptor, (LPCGUID)(v7 + 8), v6, UserDataCount, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  sub_1800AF01C(a1);
}
