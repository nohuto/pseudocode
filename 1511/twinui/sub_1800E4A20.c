/*
 * XREFs of sub_1800E4A20 @ 0x1800E4A20
 * Callers:
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1800E4A20(__int64 a1)
{
  void *v2; // r9
  void *v3; // rdx
  __int64 v4; // rax
  void *v5; // rcx
  void *v6; // rcx
  const WCHAR *v7; // rdx
  const WCHAR *v8; // rax
  __int64 v9; // rcx
  int v10; // [rsp+30h] [rbp-49h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-41h] BYREF
  void *UserData; // [rsp+50h] [rbp-29h] BYREF
  int v13; // [rsp+58h] [rbp-21h]
  int v14; // [rsp+5Ch] [rbp-1Dh]
  void *v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  int *v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  void *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  __int64 v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  void *v25; // [rsp+A0h] [rbp+27h]
  int v26; // [rsp+A8h] [rbp+2Fh]
  int v27; // [rsp+ACh] [rbp+33h]
  const WCHAR *v28; // [rsp+B0h] [rbp+37h]
  int v29; // [rsp+B8h] [rbp+3Fh]
  int v30; // [rsp+BCh] [rbp+43h]

  if ( (unsigned int)dword_18075A110 > 5 )
  {
    v2 = &unk_1805F60E8;
    v3 = *(void **)(a1 + 48);
    v10 = *(_DWORD *)(a1 + 4);
    v18 = &v10;
    LODWORD(v4) = 0;
    v19 = 4LL;
    v5 = &unk_1805F60E8;
    if ( v3 )
    {
      v5 = v3;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_BYTE *)v3 + v4) );
    }
    v20 = v5;
    v21 = v4 + 1;
    v6 = *(void **)(a1 + 40);
    v23 = a1 + 56;
    LODWORD(v4) = 0;
    v22 = 0;
    v24 = 4LL;
    if ( v6 )
    {
      v2 = v6;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_BYTE *)v6 + v4) );
    }
    v25 = v2;
    v26 = v4 + 1;
    v7 = &pszDefault;
    v8 = *(const WCHAR **)(a1 + 16);
    LODWORD(v9) = 0;
    v27 = 0;
    if ( v8 )
    {
      v7 = v8;
      v9 = -1LL;
      do
        ++v9;
      while ( v8[v9] );
    }
    v28 = v7;
    v29 = 2 * v9 + 2;
    v30 = 0;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18075A118;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064049F - (unsigned int)&unk_180640368) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v13 = *(unsigned __int16 *)off_18075A118;
    v15 = &unk_1806404AA;
    v14 = 2;
    v16 = 56;
    v17 = 1;
    EventWriteTransfer(qword_18075A130, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
