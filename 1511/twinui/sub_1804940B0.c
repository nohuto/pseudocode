/*
 * XREFs of sub_1804940B0 @ 0x1804940B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180493EE4 @ 0x180493EE4 (sub_180493EE4.c)
 */

__int64 __fastcall sub_1804940B0(__int64 a1, __int64 a2, int a3)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  LONG v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+68h] [rbp+28h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = a3;
  v13 = a2;
  v10[0] = &v13;
  v10[1] = &v14;
  MessageTime = GetMessageTime();
  v5 = *(_QWORD *)(a1 + 48) == 0LL;
  v12 = MessageTime;
  v11[0] = &v12;
  v11[1] = v10;
  v6 = 1;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 36) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(a1 + 48) + 32LL * v7);
      if ( *v8 == 1 )
        v6 = sub_180493EE4((__int64)v11, (__int64)(v8 + 1), (__int64)(v8 + 2));
      ++v7;
    }
    while ( v6 );
  }
  return 0LL;
}
