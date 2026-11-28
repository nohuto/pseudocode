/*
 * XREFs of sub_1803BB2B8 @ 0x1803BB2B8
 * Callers:
 *     sub_1803BBA20 @ 0x1803BBA20 (sub_1803BBA20.c)
 * Callees:
 *     sub_1803A055C @ 0x1803A055C (sub_1803A055C.c)
 *     sub_1803BBE3C @ 0x1803BBE3C (sub_1803BBE3C.c)
 *     sub_1803BDA98 @ 0x1803BDA98 (sub_1803BDA98.c)
 *     sub_1803BDC00 @ 0x1803BDC00 (sub_1803BDC00.c)
 *     sub_1803BEA24 @ 0x1803BEA24 (sub_1803BEA24.c)
 *     sub_1803BECB0 @ 0x1803BECB0 (sub_1803BECB0.c)
 */

void __fastcall sub_1803BB2B8(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_1803A055C(*(_QWORD *)(a2 + 16), &v6) >= 0 )
  {
    v3 = v6;
    v4 = (_RTL_CRITICAL_SECTION *)(v6 + 792);
    EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 792));
    if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(v3 + 744) )
    {
      sub_1803BDC00(v3);
      if ( *(_QWORD *)(v3 + 448) )
      {
        if ( (*(_BYTE *)a1 & 4) != 0 )
        {
          LOBYTE(v5) = 1;
          sub_1803BDA98(v3, v5);
        }
        else if ( (*(_BYTE *)a1 & 8) != 0 )
        {
          if ( *(_DWORD *)(v3 + 832) )
          {
            *(_DWORD *)(v3 + 832) = 0;
            sub_1803BEA24(v3);
            sub_1803BBE3C(v3);
            sub_1803BECB0(v3);
          }
        }
        else
        {
          sub_1803BBE3C(v3);
        }
      }
    }
    LeaveCriticalSection(v4);
  }
}
