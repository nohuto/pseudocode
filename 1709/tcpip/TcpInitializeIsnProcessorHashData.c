/*
 * XREFs of TcpInitializeIsnProcessorHashData @ 0x1C00B6E70
 * Callers:
 *     TcpInitializeIsnGenerator @ 0x1C00B68DC (TcpInitializeIsnGenerator.c)
 *     TcpIsnProcessorAddHandler @ 0x1C0129A98 (TcpIsnProcessorAddHandler.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeIsnProcessorHashData(__int64 a1)
{
  __int64 result; // rax

  SystemPrng(a1 + 82, 512LL);
  result = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_DWORD *)a1 = 1732584193;
  *(_DWORD *)(a1 + 4) = -271733879;
  *(_DWORD *)(a1 + 8) = -1732584194;
  *(_DWORD *)(a1 + 12) = 271733878;
  *(_OWORD *)(a1 + 16) = Md5Buffer;
  *(_OWORD *)(a1 + 32) = xmmword_1C01F6550;
  *(_OWORD *)(a1 + 48) = xmmword_1C01F6560;
  *(_OWORD *)(a1 + 64) = xmmword_1C01F6570;
  *(_QWORD *)(a1 + 72) = 448LL;
  return result;
}
