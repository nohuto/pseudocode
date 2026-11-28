/*
 * XREFs of sub_180210C24 @ 0x180210C24
 * Callers:
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 */

__int64 __fastcall sub_180210C24(__int64 a1, __int64 *a2, const WCHAR *a3, char a4, char a5)
{
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 v9; // rcx
  const EVENT_DESCRIPTOR *v10; // rdx
  int v12; // [rsp+78h] [rbp+20h] BYREF

  if ( a4
    || (v7 = *a2,
        v8 = 0,
        v12 = 0,
        (*(void (__fastcall **)(__int64 *, __int64, const wchar_t *, int *))(v7 + 32))(
          a2,
          17760256LL,
          L"EditFlags",
          &v12),
        (v12 & 0x200000) == 0) )
  {
    if ( (unsigned int)(RegGetValueW(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModel\\FileLaunchElevationBlockList",
                          a3,
                          0xFFFFu,
                          0LL,
                          0LL,
                          0LL)
                      - 2) <= 1 )
      return 0;
    v8 = -2147024891;
    sub_1801FE354(0x80070005, &_ImageBase, 0x2CF2u);
    if ( a5 )
    {
      if ( (qword_18075F640 & 0x4000) != 0 )
      {
        v10 = (const EVENT_DESCRIPTOR *)&unk_18065AA50;
LABEL_9:
        sub_1800E847C(v9, v10, (const wchar_t *)a3);
      }
    }
    else if ( (qword_18075F640 & 0x4000) != 0 )
    {
      v10 = (const EVENT_DESCRIPTOR *)&unk_180659630;
      goto LABEL_9;
    }
    *(_DWORD *)(a1 + 64) = 1;
  }
  return v8;
}
