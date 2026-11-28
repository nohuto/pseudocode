/*
 * XREFs of sub_18051D670 @ 0x18051D670
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180262154 @ 0x180262154 (sub_180262154.c)
 *     sub_1802CA994 @ 0x1802CA994 (sub_1802CA994.c)
 *     sub_18051CE60 @ 0x18051CE60 (sub_18051CE60.c)
 *     sub_18051D9C8 @ 0x18051D9C8 (sub_18051D9C8.c)
 *     sub_18051DC44 @ 0x18051DC44 (sub_18051DC44.c)
 *     sub_18051E0EC @ 0x18051E0EC (sub_18051E0EC.c)
 *     sub_18051F174 @ 0x18051F174 (sub_18051F174.c)
 *     sub_18051F678 @ 0x18051F678 (sub_18051F678.c)
 *     sub_180520948 @ 0x180520948 (sub_180520948.c)
 *     sub_18054F610 @ 0x18054F610 (sub_18054F610.c)
 *     sub_180596678 @ 0x180596678 (sub_180596678.c)
 */

__int64 __fastcall sub_18051D670(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        HANDLE hSourceHandle,
        __int64 a8,
        __int64 a9)
{
  _QWORD *v9; // rbp
  __int64 v13; // rcx
  __int64 v14; // r8
  signed __int32 v15; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v17; // rax
  signed __int32 Instance; // ebx
  HANDLE Event; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  _BYTE v23[32]; // [rsp+A0h] [rbp+A0h] BYREF

  v9 = (_QWORD *)((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_BYTE *)(a1 + 64) = a2 != 0;
  if ( sub_1802CA994() )
  {
    byte_18075D5CA = 1;
    dword_18075D5D4 = 0;
    qword_18075D5E0 = v14;
  }
  *(_DWORD *)(v13 + 136) = 0;
  if ( (unsigned int)sub_18005E6E0() )
    *(_DWORD *)(a1 + 136) = ((unsigned int)sub_18054F610() != 0) + 1;
  unknown_libname_1(v9 + 2);
  if ( hSourceHandle )
  {
    if ( !a6 )
    {
      v15 = sub_18051D9C8(hSourceHandle, (LPHANDLE)v9 + 2);
      goto LABEL_10;
    }
    CurrentProcess = GetCurrentProcess();
    v17 = GetCurrentProcess();
    if ( !DuplicateHandle(v17, hSourceHandle, CurrentProcess, (LPHANDLE)v9 + 2, 0x100000u, 0, 2u) )
    {
      v15 = sub_1800B1F90();
LABEL_10:
      Instance = v15;
      if ( v15 < 0 )
        goto LABEL_27;
    }
  }
  sub_180262154((__int64 *)(a1 + 248), a9);
  *(_BYTE *)(a1 + 65) = sub_180596678();
  sub_1800CF278((__int64 *)(a1 + 32), a8);
  *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  sub_180008184(v9 + 1);
  Instance = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, (LPVOID *)v9 + 1);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                        + 8)
                                                          + 24LL))(
                 *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                 144LL);
    if ( Instance >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
      *(_QWORD *)(a1 + 16) = Event;
      Instance = Event ? 0 : sub_1800B1F90();
      if ( Instance >= 0 )
      {
        sub_18051DC44(a1 + 72);
        Instance = sub_18051CE60((__int64 *)(a1 + 72), (__int64 *)(a1 + 16), (void **)v9 + 2);
        if ( Instance >= 0 )
        {
          Instance = sub_180520948();
          if ( Instance >= 0 )
          {
            *v9 = 0LL;
            v20 = *(_QWORD *)(((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            sub_180008184((__int64 *)((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL));
            Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v20 + 48LL))(
                         v20,
                         a3,
                         a4,
                         a5,
                         (unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL);
            if ( Instance >= 0 )
            {
              Instance = sub_18051E0EC(*(_QWORD *)(a1 + 72), *v9);
              if ( Instance >= 0 )
              {
                Instance = sub_18051F174(a1 - 8, *v9);
                if ( Instance >= 0 )
                {
                  sub_18051F678(v21, *v9);
                  sub_180006C98((__int64 *)(a1 + 40), (__int64 *)((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL));
                  if ( (qword_18075F640 & 8) != 0 )
                  {
                    sub_1800E4BD8(RegHandle, &stru_18065BAA0, 2 - (*(_BYTE *)(a1 + 64) != 0));
                    if ( (qword_18075F640 & 8) != 0 )
                      sub_1800E4BD8(RegHandle, &stru_180659CE0, 2 - (*(_BYTE *)(a1 + 64) != 0));
                  }
                }
              }
            }
            sub_180008184((__int64 *)((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFC0uLL));
          }
        }
      }
    }
  }
  sub_180008184(v9 + 1);
LABEL_27:
  sub_1800B31EC((void **)v9 + 2);
  return (unsigned int)Instance;
}
