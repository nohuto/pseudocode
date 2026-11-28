/*
 * XREFs of sub_180333554 @ 0x180333554
 * Callers:
 *     sub_180333404 @ 0x180333404 (sub_180333404.c)
 * Callees:
 *     sub_18032DDB4 @ 0x18032DDB4 (sub_18032DDB4.c)
 */

__int64 __fastcall sub_180333554(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 **v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(_QWORD *)(a1 + 232) == 0LL;
  v7 = (const unsigned __int16 **)&v8;
  result = 1LL;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 220) )
        break;
      v6 = *(_QWORD *)(a1 + 232) + 16LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        result = sub_18032DDB4(&v7, v6 + 4, (DirectUI::Element **)(v6 + 8));
      ++v5;
    }
    while ( (_DWORD)result );
  }
  return result;
}
