/*
 * XREFs of sub_1802B1944 @ 0x1802B1944
 * Callers:
 *     sub_1802B1C10 @ 0x1802B1C10 (sub_1802B1C10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_1802B1560 @ 0x1802B1560 (sub_1802B1560.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 *     sub_18051DF30 @ 0x18051DF30 (sub_18051DF30.c)
 */

__int64 __fastcall sub_1802B1944(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rax
  HSTRING v5; // rcx
  HSTRING v6; // rcx
  __int64 i; // rcx
  __int64 v8; // rax
  char v10; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a1 = off_18066CB58;
  v2 = 1;
  *(_QWORD *)(a1 + 16) = off_18066CB28;
  *(_QWORD *)(a1 + 24) = off_18066CB08;
  *(_QWORD *)(a1 + 40) = off_18066CAD8;
  if ( *(_QWORD *)(a1 + 336) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 324) )
        break;
      v4 = *(_QWORD *)(a1 + 336);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = sub_1802B1560((__int64)&v10, v4 + 8 + 24 * v3, (_QWORD *)(v4 + 16 + 24 * v3));
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  *(_QWORD *)(a1 + 1512) = off_18066CBE0;
  sub_18010D270(a1 + 1512);
  sub_18010D448(a1 + 1512);
  sub_180008184((__int64 *)(a1 + 1504));
  if ( *(_QWORD *)(a1 + 1496) )
  {
    *(_QWORD *)(a1 + 1496) = 0LL;
    sub_18051DF30();
  }
  v5 = *(HSTRING *)(a1 + 1488);
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = *(HSTRING *)(a1 + 1480);
  if ( v6 )
    WindowsDeleteString(v6);
  sub_1800C57DC(a1 + 384);
  *(_QWORD *)(a1 + 344) = off_18061EB98;
  sub_180459368();
  if ( *(_QWORD *)(a1 + 336) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 324); i = (unsigned int)(i + 1) )
    {
      v8 = *(_QWORD *)(a1 + 336);
      if ( *(_DWORD *)(v8 + 24 * i) == 1 )
      {
        *(_DWORD *)(v8 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 328);
        --*(_DWORD *)(a1 + 320);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 336));
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  *(_DWORD *)(a1 + 320) = 0;
  sub_1800C57DC(a1 + 272);
  sub_180008184((__int64 *)(a1 + 264));
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 248));
  sub_1800CE624((__int64 *)(a1 + 240));
  sub_1800CE624((__int64 *)(a1 + 232));
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  sub_180008184((__int64 *)(a1 + 208));
  sub_180008184((__int64 *)(a1 + 200));
  sub_180008184((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
