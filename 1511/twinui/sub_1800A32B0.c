/*
 * XREFs of sub_1800A32B0 @ 0x1800A32B0
 * Callers:
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 *     sub_1800499EC @ 0x1800499EC (sub_1800499EC.c)
 *     sub_18010E080 @ 0x18010E080 (sub_18010E080.c)
 *     sub_180119EAC @ 0x180119EAC (sub_180119EAC.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_18029C414 @ 0x18029C414 (sub_18029C414.c)
 *     sub_18029C500 @ 0x18029C500 (sub_18029C500.c)
 *     sub_1804F3F44 @ 0x1804F3F44 (sub_1804F3F44.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18028EF68 @ 0x18028EF68 (sub_18028EF68.c)
 */

_DWORD *__fastcall sub_1800A32B0(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  const GUID *v6; // r8
  REGHANDLE v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r14
  _QWORD *v10; // rbx
  DWORD v11; // esi
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rax
  signed __int64 *v14; // r14
  _DWORD *v15; // rcx
  signed __int64 v16; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-50h] BYREF
  int v21; // [rsp+50h] [rbp-48h]
  int v22; // [rsp+54h] [rbp-44h]
  void *v23; // [rsp+58h] [rbp-40h]
  int v24; // [rsp+60h] [rbp-38h]
  int v25; // [rsp+64h] [rbp-34h]
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-30h]
  __int64 v27; // [rsp+70h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)v2 != 1 )
  {
    memset(a2, 0, 0x20uLL);
    *((_QWORD *)a2 + 4) = 0LL;
    *((_QWORD *)a2 + 5) = 0LL;
    *((_QWORD *)a2 + 6) = 0LL;
    a2[14] = 0;
    *((_QWORD *)a2 + 8) = 0LL;
    return a2;
  }
  v5 = *(_QWORD *)(v2 + 40);
  if ( *(_DWORD *)v5 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v27 = 4LL;
    v6 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v5 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18064B7D2 - (unsigned int)&unk_180640368) | 0xB000000;
    v7 = *(_QWORD *)(v5 + 32);
    EventDescriptor.Keyword = 0LL;
    v21 = *UserData;
    v23 = &unk_18064B7DD;
    v22 = 2;
    v24 = 44;
    v25 = 1;
    EventWriteTransfer(v7, &EventDescriptor, v6, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = *(_QWORD *)(a1 + 48);
  *((_BYTE *)a2 + 24) = 0;
  *a2 = *(_DWORD *)(v8 + 48);
  *((_QWORD *)a2 + 1) = *(_QWORD *)(v8 + 56);
  if ( *(_BYTE *)(v8 + 72) )
    sub_18028EF68(a2, *(_QWORD *)(v8 + 64));
  else
    *((_QWORD *)a2 + 2) = *(_QWORD *)(v8 + 64);
  v9 = qword_18075F670;
  v10 = a2 + 8;
  *((_QWORD *)a2 + 4) = 0LL;
  *((_QWORD *)a2 + 5) = a1;
  *((_QWORD *)a2 + 6) = 0LL;
  a2[14] = 0;
  *((_QWORD *)a2 + 8) = a2;
  if ( !v9 )
    goto LABEL_17;
  v11 = GetCurrentThreadId();
  v12 = v11 % 0x14uLL;
  v13 = *(_DWORD **)(v9 + 8 * v12);
  v14 = (signed __int64 *)(v9 + 8 * v12);
  if ( v13 )
  {
    while ( v13[2] != v11 )
    {
      v13 = (_DWORD *)*((_QWORD *)v13 + 2);
      if ( !v13 )
        goto LABEL_10;
    }
    goto LABEL_14;
  }
LABEL_10:
  v15 = malloc(0x18uLL);
  if ( v15 )
  {
    *(_QWORD *)v15 = 0LL;
    v15[2] = v11;
    *((_QWORD *)v15 + 2) = 0LL;
    _m_prefetchw(v14);
    do
    {
      v16 = *v14;
      *((_QWORD *)v15 + 2) = *v14;
    }
    while ( v16 != _InterlockedCompareExchange64(v14, (signed __int64)v15, v16) );
    v13 = v15;
  }
  else
  {
LABEL_17:
    v13 = 0LL;
  }
LABEL_14:
  *v10 = v13;
  if ( v13 )
  {
    *((_QWORD *)a2 + 6) = *(_QWORD *)v13;
    *(_QWORD *)v13 = v10;
    a2[14] = GetCurrentThreadId();
  }
  return a2;
}
