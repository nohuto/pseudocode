/*
 * XREFs of sub_18014A8C4 @ 0x18014A8C4
 * Callers:
 *     DllEntryPoint @ 0x18014A880 (DllEntryPoint.c)
 * Callees:
 *     sub_18014A61C @ 0x18014A61C (sub_18014A61C.c)
 *     _XcptFilter @ 0x18014AF46 (_XcptFilter.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 */

__int64 __fastcall sub_18014A8C4(HMODULE hLibModule, unsigned int a2, __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // eax

  v5 = 1;
  if ( a2 <= 1 )
    dword_180759008 = a2;
  if ( a2 || dword_18075E90C )
  {
    if ( a2 - 1 > 1 )
      goto LABEL_13;
    if ( qword_18075F1E0 )
    {
      v6 = dword_18075E910;
      if ( a2 == 1 )
        v6 = 1;
      dword_18075E910 = v6;
      v5 = qword_18075F1E0(hLibModule, a2, a3);
    }
    if ( v5 )
    {
      v5 = sub_18014A61C((__int64)hLibModule, a2, a3);
      if ( v5 )
      {
LABEL_13:
        v5 = sub_1801E4E94(hLibModule);
        if ( a2 == 1 && !v5 )
        {
          sub_1801E4E94(hLibModule);
          sub_18014A61C((__int64)hLibModule, 0, 0LL);
          if ( qword_18075F1E0 )
            qword_18075F1E0(hLibModule, 0LL, 0LL);
        }
        if ( !a2 || a2 == 3 )
        {
          v5 = sub_18014A61C((__int64)hLibModule, a2, a3);
          if ( qword_18075F1E0 )
          {
            if ( dword_18075E910 )
              v5 = qword_18075F1E0(hLibModule, a2, a3);
          }
        }
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( a2 <= 1 )
    dword_180759008 = -1;
  return v5;
}
