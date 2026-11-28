/*
 * XREFs of sub_180294DB0 @ 0x180294DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18028FD24 @ 0x18028FD24 (sub_18028FD24.c)
 *     sub_180295548 @ 0x180295548 (sub_180295548.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 */

__int64 __fastcall sub_180294DB0(__int64 a1, __int64 a2)
{
  int Instance; // ebx
  HWND v5; // rbp
  signed __int32 LastError; // eax
  signed __int32 v7; // eax
  PVOID *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int *v11; // r14
  signed __int32 v12; // eax
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x1Eu, (__int64)&stru_1806212B8);
  }
  Instance = 0;
  v5 = (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 56));
  if ( !v5 )
  {
    if ( RequestContext == &RequestContext
      || (*((_BYTE *)RequestContext + 28) & 8) == 0
      || *((_BYTE *)RequestContext + 25) < 2u )
    {
LABEL_36:
      if ( a1 == 48 )
        v14 = 0LL;
      else
        v14 = a1 - 32;
      v15 = sub_18028FD24((_DWORD *)(a1 + 224), 0x32u, v14, *(_QWORD *)(a2 + 32));
      Instance = v15;
      if ( v15 >= 0 )
      {
        sub_180295548(a1 - 48);
      }
      else
      {
        v8 = (PVOID *)RequestContext;
        if ( RequestContext == &RequestContext )
          return 0LL;
        if ( (*((_BYTE *)RequestContext + 28) & 8) == 0 )
          goto LABEL_49;
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x24u, (__int64)&stru_1806212B8, v15);
      }
      goto LABEL_48;
    }
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x23u, (__int64)&stru_1806212B8);
    v8 = (PVOID *)RequestContext;
LABEL_35:
    if ( Instance < 0 )
      goto LABEL_49;
    goto LABEL_36;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 40LL))(*(_QWORD *)(a1 + 48), 8LL);
  if ( Instance < 0 )
    goto LABEL_23;
  SetLastError(0);
  if ( SetWindowLongPtrW(v5, -8, *(_QWORD *)(a1 + 264)) )
  {
    Instance = 0;
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Instance < 0 )
    goto LABEL_23;
  if ( SetWindowPos(v5, 0LL, 0, 0, 0, 0, 3u) || (v7 = sub_1800B1F90(), Instance = v7, v7 >= 0) )
  {
    if ( SetForegroundWindow(v5) )
    {
      Instance = 0;
      goto LABEL_23;
    }
    Instance = -2147467259;
    v8 = (PVOID *)RequestContext;
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
    {
      v9 = 32;
      v10 = -2147467259;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = (PVOID *)RequestContext;
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
    {
      v9 = 31;
      v10 = v7;
LABEL_17:
      sub_1802235B4((__int64)v8[2], v9, (__int64)&stru_1806212B8, v10);
LABEL_23:
      v8 = (PVOID *)RequestContext;
    }
  }
  if ( *(_QWORD *)(a1 + 272) )
    goto LABEL_35;
  v11 = (unsigned int *)(a1 + 304);
  if ( GetWindowThreadProcessId(v5, (LPDWORD)(a1 + 304)) || (v12 = sub_1800B1F90(), Instance = v12, v12 >= 0) )
  {
    sub_180008184((__int64 *)(a1 + 272));
    Instance = CoCreateInstance(&stru_1806A6F60, 0LL, 1u, &stru_1806B1DE0, (LPVOID *)(a1 + 272));
    if ( Instance < 0 )
    {
LABEL_48:
      v8 = (PVOID *)RequestContext;
      goto LABEL_49;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 272) + 24LL))(
            *(_QWORD *)(a1 + 272),
            *v11,
            128LL);
    Instance = v13;
    v8 = (PVOID *)RequestContext;
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 8) != 0
      && *((_BYTE *)RequestContext + 25) >= 4u )
    {
      sub_180541C50(*((_QWORD *)RequestContext + 2), 34LL, &stru_1806212B8, *v11, v13);
      v8 = (PVOID *)RequestContext;
    }
    goto LABEL_35;
  }
  v8 = (PVOID *)RequestContext;
  if ( RequestContext == &RequestContext )
    return 0LL;
  if ( (*((_BYTE *)RequestContext + 28) & 8) != 0 )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x21u, (__int64)&stru_1806212B8, v12);
    v8 = (PVOID *)RequestContext;
  }
LABEL_49:
  if ( v8 != &RequestContext && (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    sub_1802235B4((__int64)v8[2], 0x25u, (__int64)&stru_1806212B8, Instance);
  return 0LL;
}
