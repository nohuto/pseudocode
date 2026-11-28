/*
 * XREFs of BaseInitializeFiberContext @ 0x18006D118
 * Callers:
 *     CreateFiberEx @ 0x18006CFB0 (CreateFiberEx.c)
 * Callees:
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

_QWORD *__fastcall BaseInitializeFiberContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v8; // rdx
  _QWORD *result; // rax

  memset_0((void *)a1, 0, 0x4D0uLL);
  *(_DWORD *)(a1 + 48) = 1048587;
  if ( (NtCurrentPeb()->BitField & 4) != 0 )
    v8 = 16 * (__rdtsc() % ((unsigned __int64)(unsigned int)PageSize >> 5));
  else
    v8 = 0LL;
  *(_QWORD *)(a1 + 128) = a3;
  *(_DWORD *)(a1 + 52) = 8064;
  *(_DWORD *)(a1 + 280) = 8064;
  *(_WORD *)(a1 + 256) = 639;
  *(_WORD *)(a1 + 66) = 43;
  *(_QWORD *)(a1 + 136) = a2;
  *(_WORD *)(a1 + 56) = 51;
  result = (_QWORD *)(a4 - v8 - 48);
  *(_DWORD *)(a1 + 58) = 2818091;
  *(_QWORD *)(a1 + 152) = result;
  *(_DWORD *)(a1 + 62) = 2818131;
  *result = BaseFiberStart;
  return result;
}
