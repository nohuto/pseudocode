/*
 * XREFs of sub_1800F0914 @ 0x1800F0914
 * Callers:
 *     sub_180140CC0 @ 0x180140CC0 (sub_180140CC0.c)
 *     sub_18022BD4C @ 0x18022BD4C (sub_18022BD4C.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800ED5A8 @ 0x1800ED5A8 (sub_1800ED5A8.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_180127860 @ 0x180127860 (sub_180127860.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18022F3C8 @ 0x18022F3C8 (sub_18022F3C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F0914(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  DWORD v4; // edi
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  char v10; // [rsp+50h] [rbp+8h] BYREF

  sub_180127860(&v7, a1 + 264);
  result = sub_1800ED5A8(a1);
  v4 = result;
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != *(_DWORD *)(a1 + 344) )
    {
      *(_DWORD *)(v7 + 20) = result;
      *(_DWORD *)(a1 + 344) = result;
      v5 = *(_QWORD *)(a1 + 352);
      if ( v5 )
      {
        sub_1800C6098(v5 + 8, (__int64)&v10);
        v6 = *(_DWORD *)(v5 + 64);
        result = sub_18014542C(&v10);
        if ( v4 != v6 )
        {
          result = sub_18022F3C8(*(PVOID *)(a1 + 352), v4);
          if ( (int)result < 0 )
            result = sub_180145174(
                       retaddr,
                       809LL,
                       "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                       (unsigned int)result);
        }
      }
    }
  }
  if ( v8 )
    return sub_18011F294(v8, v3);
  return result;
}
