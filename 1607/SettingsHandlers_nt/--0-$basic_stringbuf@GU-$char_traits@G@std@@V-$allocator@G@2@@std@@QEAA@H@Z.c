/*
 * XREFs of ??0?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x1802640D0
 * Callers:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18026414C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18029DBC0 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 * Callees:
 *     ??0?$basic_streambuf@GU?$char_traits@G@std@@@std@@IEAA@XZ @ 0x180263F54 (--0-$basic_streambuf@GU-$char_traits@G@std@@@std@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_stringbuf<unsigned short>::basic_stringbuf<unsigned short>(__int64 a1, char a2)
{
  int v4; // eax

  std::basic_streambuf<unsigned short>::basic_streambuf<unsigned short>((_QWORD *)a1);
  *(_QWORD *)a1 = &std::basic_stringbuf<unsigned short>::`vftable';
  v4 = 0;
  if ( (a2 & 1) == 0 )
    v4 = 4;
  if ( (a2 & 2) == 0 )
    v4 |= 2u;
  if ( (a2 & 8) != 0 )
    v4 |= 8u;
  if ( (a2 & 4) != 0 )
    v4 |= 0x10u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_DWORD *)(a1 + 112) = v4;
  return a1;
}
