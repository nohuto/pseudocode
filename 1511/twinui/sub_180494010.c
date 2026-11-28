/*
 * XREFs of sub_180494010 @ 0x180494010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180493ED8 @ 0x180493ED8 (sub_180493ED8.c)
 */

__int64 sub_180494010(__int64 a1, __int64 a2, int a3, ...)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  LONG v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF
  int v14; // [rsp+80h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+38h] BYREF

  va_start(va, a3);
  v14 = a3;
  v13 = a2;
  v11[0] = &v13;
  v11[1] = &v14;
  va_copy((va_list)&v11[2], va);
  MessageTime = GetMessageTime();
  v5 = *(_QWORD *)(a1 + 40) == 0LL;
  v12 = MessageTime;
  v10[0] = &v12;
  v10[1] = v11;
  v6 = 1;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 28) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL * v7);
      if ( *v8 == 1 )
        v6 = sub_180493ED8((__int64)v10, (__int64)(v8 + 1), (__int64)(v8 + 2));
      ++v7;
    }
    while ( v6 );
  }
  return 0LL;
}
