/*
 * XREFs of SHCreateAssocHandler @ 0x1800BAA80
 * Callers:
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 *     ?ClearPromptCountForApp@@YAJPEBG0@Z @ 0x18010C728 (-ClearPromptCountForApp@@YAJPEBG0@Z.c)
 * Callees:
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x1800BAAC4 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 */

__int64 __fastcall SHCreateAssocHandler(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v7 = 0LL;
  result = SHCreateCAssocHandler(a1, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      v4 = v7 + 16;
    *a4 = v4;
  }
  return result;
}
