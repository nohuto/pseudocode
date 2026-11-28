/*
 * XREFs of sub_1804B49D0 @ 0x1804B49D0
 * Callers:
 *     sub_1804B1B1C @ 0x1804B1B1C (sub_1804B1B1C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B48A4 @ 0x1804B48A4 (sub_1804B48A4.c)
 */

__int64 __fastcall sub_1804B49D0(__int64 a1, _QWORD *a2)
{
  signed __int32 v2; // esi
  HWND Ancestor; // rax
  DWORD TickCount; // r15d
  HANDLE EventW; // rdi
  signed __int32 v8; // eax
  HWND v9; // rcx
  HANDLE v10; // rax
  HANDLE v11; // rbx
  HANDLE CurrentProcess; // rax
  unsigned int v13; // eax
  DWORD v14; // eax
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  _QWORD Parameter[5]; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwProcessId; // [rsp+B0h] [rbp+38h] BYREF
  HANDLE hHandle; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+48h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+C8h] [rbp+50h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 16) == 1 )
  {
    Ancestor = GetAncestor(*(HWND *)(a1 + 24), 2u);
    v17 = 0LL;
    lParam = (LPARAM)Ancestor;
    EnumWindows(sub_1804B4C00, (LPARAM)&lParam);
    if ( v17 )
    {
      *a2 = v17;
      return (unsigned int)v2;
    }
    sub_1804B48A4(Parameter);
    v21 = 0LL;
    TickCount = GetTickCount();
    v2 = TWINAPI_11(*(_QWORD *)(a1 + 24), &unk_18061F0E0, &unk_1806252D0, &v21);
    if ( v2 < 0 )
      goto LABEL_25;
    unknown_libname_1(&hHandle);
    lParam = -1LL;
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      sub_180142FFC(&hHandle);
      v9 = *(HWND *)(a1 + 24);
      hHandle = EventW;
      GetWindowThreadProcessId(v9, &dwProcessId);
      v10 = OpenProcess(0x40u, 0, dwProcessId);
      sub_18005806C(&hTargetProcessHandle, (__int64)v10);
      v11 = hTargetProcessHandle;
      if ( hTargetProcessHandle )
        v2 = 0;
      else
        v2 = sub_1800B1F90();
      CurrentProcess = GetCurrentProcess();
      if ( !DuplicateHandle(CurrentProcess, EventW, v11, (LPHANDLE)&lParam, 2u, 0, 0) )
        v2 = sub_1800B1F90();
      sub_1800B31EC(&hTargetProcessHandle);
    }
    else
    {
      v8 = sub_1800B1F90();
      EventW = hHandle;
      v2 = v8;
    }
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, DWORD *))(*(_QWORD *)v21 + 24LL))(
             v21,
             (unsigned int)lParam,
             &dwProcessId);
      sub_18013F888((__int64)Parameter);
      if ( !dwProcessId )
      {
        v13 = GetTickCount() - TickCount;
        if ( v2 >= 0 )
        {
          if ( v13 >= 0x3A98 )
          {
LABEL_23:
            v2 = -2147023436;
            goto LABEL_24;
          }
          v14 = WaitForSingleObject(EventW, 15000 - v13);
          if ( v14 )
          {
            if ( v14 != 128 )
            {
              if ( v14 != 258 )
              {
                if ( v14 == -1 )
                  v2 = sub_1800B1F90();
                else
                  v2 = -2147418113;
                goto LABEL_24;
              }
              goto LABEL_23;
            }
            v2 = -2147024161;
          }
        }
      }
    }
LABEL_24:
    sub_1800B31EC(&hHandle);
LABEL_25:
    sub_180008184(&v21);
    sub_18013F888((__int64)Parameter);
  }
  return (unsigned int)v2;
}
