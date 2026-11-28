/*
 * XREFs of sub_1803AAE70 @ 0x1803AAE70
 * Callers:
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803B92D0 @ 0x1803B92D0 (sub_1803B92D0.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803AAE70(__int64 a1, __int64 a2)
{
  int v4; // ebp
  unsigned int v5; // eax
  int v7; // [rsp+50h] [rbp+8h] BYREF
  char v8; // [rsp+58h] [rbp+10h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 64LL))(a1, a2 + 16);
  if ( v4 >= 0 )
  {
    CoTaskMemFree(*(LPVOID *)a2);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 104LL))(a1, a2 + 24, a2 + 40);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, a2 + 20);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a2 + 44);
          if ( v4 >= 0 )
          {
            if ( *(_DWORD *)(a2 + 40) && (unsigned int)(*(_DWORD *)(a2 + 16) - 4) > 1 )
            {
              (*(void (__fastcall **)(__int64, int *, char *))(*(_QWORD *)a1 + 112LL))(a1, &v7, &v8);
              *(_DWORD *)(a2 + 32) = v7 | 0xFF000000;
              *(_DWORD *)(a2 + 28) = sub_180140BA4(0xAu) | 0xFF000000;
              *(_DWORD *)(a2 + 36) = sub_180140BA4(0xDCu) | 0xFF000000;
            }
            else
            {
              (*(void (__fastcall **)(__int64, int *, __int64))(*(_QWORD *)a1 + 112LL))(a1, &v7, a2 + 36);
              v5 = v7 | 0xFF000000;
              *(_DWORD *)(a2 + 28) = v7 | 0xFF000000;
              *(_DWORD *)(a2 + 32) = v5;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
