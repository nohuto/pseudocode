/*
 * XREFs of sub_180005D80 @ 0x180005D80
 * Callers:
 *     sub_18002E010 @ 0x18002E010 (sub_18002E010.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_1800050D8 @ 0x1800050D8 (sub_1800050D8.c)
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002A1A0 @ 0x18002A1A0 (sub_18002A1A0.c)
 *     sub_18004B7F0 @ 0x18004B7F0 (sub_18004B7F0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1801357AC @ 0x1801357AC (sub_1801357AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_1803E86F4 @ 0x1803E86F4 (sub_1803E86F4.c)
 */

__int64 __fastcall sub_180005D80(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  char v6; // r14
  __int64 v7; // rbp
  __int64 v8; // r8
  __int64 v9; // r15
  __int64 v10; // rdx
  int v11; // eax
  _QWORD *v12; // rcx
  int v13; // eax
  int v14; // ecx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  result = (unsigned int)(*(_DWORD *)(a1 + 1404) - 1);
  if ( (result & 0xFFFFFFFD) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 120);
    v6 = 0;
    v7 = v5 + 32LL * *(_QWORD *)(a1 + 128);
    if ( v5 == v7 )
      goto LABEL_11;
    do
    {
      result = sub_1800C113C(a2, *(_QWORD *)(v5 + 24));
      if ( (_DWORD)result )
      {
        v9 = *(_QWORD *)(v5 + 24);
        *(_QWORD *)(v5 + 24) = 0LL;
        v10 = *(_QWORD *)(a1 + 1416);
        v16 = v9;
        if ( v10 == *(_QWORD *)(a1 + 1432) && (v11 = sub_180005014((_QWORD *)(a1 + 1408), v10 + 1, v8), v11 < 0) )
        {
          sub_180145174(retaddr, 641LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v11);
        }
        else
        {
          v12 = (_QWORD *)(*(_QWORD *)(a1 + 1408) + 8 * (*(_QWORD *)(a1 + 1416))++);
          if ( v12 )
          {
            *v12 = v9;
            sub_180006B9C();
          }
        }
        result = sub_1801357AC(&v16);
      }
      else if ( *(_QWORD *)(v5 + 24) )
      {
        v6 = 1;
      }
      v5 += 32LL;
    }
    while ( v5 != v7 );
    if ( !v6 )
    {
LABEL_11:
      v16 = 0LL;
      v13 = sub_18004B7F0(a1 + 96, &v16);
      if ( v13 < 0 )
        sub_180145174(retaddr, 653LL, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", (unsigned int)v13);
      v14 = *(_DWORD *)(a1 + 1404);
      if ( v14 == 1 )
      {
        v14 = 2;
      }
      else if ( *(_DWORD *)(a1 + 1404) == 3 )
      {
        v14 = 4;
      }
      *(_DWORD *)(a1 + 1404) = v14;
      if ( v14 == 2 )
      {
        sub_18002A1A0(&v16);
      }
      else
      {
        sub_1803E86F4(a1 - 144);
        sub_1800050D8(a1 + 1408);
      }
      return sub_180008184(&v16);
    }
  }
  return result;
}
