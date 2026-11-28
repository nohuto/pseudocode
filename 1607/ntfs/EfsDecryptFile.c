/*
 * XREFs of EfsDecryptFile @ 0x1C0206D68
 * Callers:
 *     EfsSetEncrypt @ 0x1C0207E78 (EfsSetEncrypt.c)
 * Callees:
 *     EfsDeleteEfsData @ 0x1C0206E48 (EfsDeleteEfsData.c)
 *     EfsReadEfsData @ 0x1C02076D0 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsDecryptFile(int a1, int a2)
{
  int v5; // [rsp+50h] [rbp+18h] BYREF

  EfsReadEfsData(a1, a2, (__int64)&v5);
  if ( v5 == 0x10000 )
    return EfsDeleteEfsData(a1, a2);
  else
    return v5 != 512 ? 0xC0000010 : 0;
}
