/*
 * XREFs of sub_18002EF70 @ 0x18002EF70
 * Callers:
 *     sub_18002E310 @ 0x18002E310 (sub_18002E310.c)
 * Callees:
 *     sub_1803F5C94 @ 0x1803F5C94 (sub_1803F5C94.c)
 */

__int64 __fastcall sub_18002EF70(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 result; // rax
  unsigned int v5; // ebx
  _DWORD *v6; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(_QWORD *)(a1 + 72) == 0LL;
  v7[0] = &v8;
  v7[1] = a1 - 8;
  result = 1LL;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 60) )
        break;
      v6 = (_DWORD *)(*(_QWORD *)(a1 + 72) + 32LL * v5);
      if ( *v6 == 1 )
        result = sub_1803F5C94(v7, v6 + 2, v6 + 4);
      ++v5;
    }
    while ( (_DWORD)result );
  }
  return result;
}
