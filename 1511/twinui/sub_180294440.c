/*
 * XREFs of sub_180294440 @ 0x180294440
 * Callers:
 *     sub_180294940 @ 0x180294940 (sub_180294940.c)
 * Callees:
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 *     sub_180294300 @ 0x180294300 (sub_180294300.c)
 */

__int64 __fastcall sub_180294440(__int64 a1)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rcx
  HWND v3; // rax
  signed __int32 LastError; // eax
  bool v5; // sf
  unsigned int v6; // ebx

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x13u, (__int64)&stru_1806212B8);
  }
  v2 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 104);
  if ( v2 )
  {
    v3 = (HWND)sub_18011E1C8(v2);
    if ( v3 )
    {
      if ( SetWindowLongPtrW(v3, -8, 0LL) )
      {
        LastError = 0;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError < 0;
        if ( LastError <= 0 )
        {
LABEL_12:
          if ( v5 && RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
            sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x14u, (__int64)&stru_1806212B8, LastError);
          goto LABEL_16;
        }
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      v5 = LastError < 0;
      goto LABEL_12;
    }
  }
LABEL_16:
  v6 = sub_18028EFE0(a1 + 72);
  sub_180294300(a1 + 24);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x15u, (__int64)&stru_1806212B8, v6);
  }
  return v6;
}
