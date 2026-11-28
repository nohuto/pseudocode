/*
 * XREFs of EfsDecryptFile @ 0x1C0221590
 * Callers:
 *     EfsSetEncrypt @ 0x1C0222910 (EfsSetEncrypt.c)
 * Callees:
 *     EfsDeleteEfsData @ 0x1C0221688 (EfsDeleteEfsData.c)
 *     EfsReadEfsData @ 0x1C0221FE4 (EfsReadEfsData.c)
 */

__int64 __fastcall EfsDecryptFile(__int64 a1, __int64 a2)
{
  int v5; // [rsp+50h] [rbp+18h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  EfsReadEfsData(a1, a2, 0, 0, (__int64)&v6, (__int64)&v5);
  if ( v5 == 0x10000 )
    return EfsDeleteEfsData(a1, a2);
  else
    return v5 != 512 ? 0xC0000010 : 0;
}
