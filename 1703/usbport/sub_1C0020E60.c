/*
 * XREFs of sub_1C0020E60 @ 0x1C0020E60
 * Callers:
 *     sub_1C0020B5C @ 0x1C0020B5C (sub_1C0020B5C.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C004266C @ 0x1C004266C (sub_1C004266C.c)
 */

__int64 sub_1C0020E60()
{
  _QWORD *v0; // rdi
  unsigned int v1; // esi
  PVOID PoolWithTag; // rax
  NTSTATUS v3; // eax
  int v4; // ebx

  v0 = qword_1C004A540;
  sub_1C0023700(qword_1C004A540, 0LL, 64LL);
  v1 = 0;
  while ( 1 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x4C627375u);
    *v0 = PoolWithTag;
    if ( !PoolWithTag )
      break;
    sub_1C0023700(PoolWithTag, 0LL, 128LL);
    *(_DWORD *)*v0 = (v1 + 1) << 9;
    *(_DWORD *)(*v0 + 4LL) = 0;
    *(_QWORD *)(*v0 + 112LL) = MEMORY[0xFFFFF78000000008];
    v3 = ExInitializeLookasideListEx(
           (PLOOKASIDE_LIST_EX)(*v0++ + 16LL),
           0LL,
           0LL,
           (POOL_TYPE)512,
           0,
           ++v1 << 9,
           0x4C627375u,
           0);
    v4 = v3;
    if ( v1 >= 8 )
      goto LABEL_4;
  }
  v4 = -1073741801;
LABEL_4:
  if ( v4 < 0 )
    sub_1C004266C();
  return (unsigned int)v4;
}
