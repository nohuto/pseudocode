/*
 * XREFs of sub_18045EDA0 @ 0x18045EDA0
 * Callers:
 *     sub_1804583E0 @ 0x1804583E0 (sub_1804583E0.c)
 *     sub_180461C30 @ 0x180461C30 (sub_180461C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804594C0 @ 0x1804594C0 (sub_1804594C0.c)
 *     sub_18045B8BC @ 0x18045B8BC (sub_18045B8BC.c)
 *     sub_18045C238 @ 0x18045C238 (sub_18045C238.c)
 *     sub_18045F5BC @ 0x18045F5BC (sub_18045F5BC.c)
 *     sub_180473810 @ 0x180473810 (sub_180473810.c)
 *     sub_18054BB28 @ 0x18054BB28 (sub_18054BB28.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045EDA0(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // r15d
  __int64 *v4; // r12
  DWORD TickCount; // r13d
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  int v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (__int64 *)(a1 + 1320);
  if ( !*(_QWORD *)(a1 + 1320) )
    return (unsigned int)v3;
  TickCount = GetTickCount();
  while ( *(_DWORD *)(a1 + 1328) < *(_DWORD *)(a1 + 1332) && !sub_1804594C0(TickCount, 0xFAu) )
  {
    v11 = 0LL;
    v6 = *v4;
    sub_180008184(&v11);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           *(unsigned int *)(a1 + 1328),
           &v11);
    if ( v3 < 0 || (unsigned int)sub_18054BB28(v11) )
      goto LABEL_24;
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 248) + 56LL))(
           *(_QWORD *)(a1 + 248),
           v11,
           *(unsigned int *)(a1 + 1240),
           &v10);
    if ( v3 < 0 )
      goto LABEL_23;
    if ( *(_DWORD *)(a1 + 1240) == 1 )
      *(_DWORD *)(a1 + 1240) = 0;
    if ( *(_DWORD *)(a1 + 1236) == 1 )
    {
      if ( v10 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 248) + 32LL))(*(_QWORD *)(a1 + 248), v11) >= 0 )
        {
          v3 = sub_18045F5BC(a1, v11, 0LL);
          if ( v3 >= 0 )
          {
            if ( (qword_18075F640 & 0x20000) != 0 )
              sub_1800E4BC4(RegHandle, &stru_18065BD60);
            --*(_DWORD *)(a1 + 1244);
            goto LABEL_24;
          }
        }
        goto LABEL_23;
      }
    }
    else if ( !v10 )
    {
      LOBYTE(v2) = *(_DWORD *)(a1 + 1328) + 1 == *(_DWORD *)(a1 + 1332);
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 248) + 24LL))(
             *(_QWORD *)(a1 + 248),
             v11,
             v2);
      v2 = 0;
      if ( v7 >= 0 )
      {
        v3 = sub_18045F5BC(a1, v11, 1LL);
        if ( v3 >= 0 )
        {
          if ( (qword_18075F640 & 0x20000) != 0 )
            sub_1800E4BC4(RegHandle, &stru_18065BD60);
          ++*(_DWORD *)(a1 + 1244);
          goto LABEL_24;
        }
      }
LABEL_23:
      *(_DWORD *)(a1 + 1336) = 1;
      v3 = 0;
    }
LABEL_24:
    sub_180008184(&v11);
    ++*(_DWORD *)(a1 + 1328);
    if ( v3 < 0 )
      break;
  }
  if ( *(_DWORD *)(a1 + 1328) >= *(_DWORD *)(a1 + 1332) || v3 < 0 )
  {
    sub_180008184(v4);
    *(_DWORD *)(a1 + 1328) = 0;
    sub_18045C238(a1, v8);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 248) + 88LL))(*(_QWORD *)(a1 + 248), 0LL);
    LOBYTE(v2) = *(_DWORD *)(a1 + 1244) != 0;
    *(_DWORD *)(a1 + 1236) = v2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 736) + 120LL))(*(_QWORD *)(a1 + 736), v2);
    sub_180473810(*(_QWORD *)(a1 + 728));
    if ( *(_DWORD *)(a1 + 1336) )
    {
      sub_18045B8BC(a1, 0x4D2u, 0, 0x4D3u, 0LL, 0LL);
      *(_DWORD *)(a1 + 1336) = 0;
    }
  }
  else
  {
    SetTimer(*(HWND *)(a1 + 688), 0x7D0uLL, 0x32u, 0LL);
  }
  return (unsigned int)v3;
}
