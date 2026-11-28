/*
 * XREFs of sub_1803AC0F0 @ 0x1803AC0F0
 * Callers:
 *     sub_1803B4094 @ 0x1803B4094 (sub_1803B4094.c)
 *     sub_1803C1854 @ 0x1803C1854 (sub_1803C1854.c)
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1803AC0F0(__int64 a1, const OLECHAR *a2, const OLECHAR *a3, _OWORD *a4)
{
  const OLECHAR *v7; // r14
  const OLECHAR *v8; // rdi
  __int64 result; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  _BYTE v12[64]; // [rsp+20h] [rbp-48h] BYREF

  memset(a4, 0, 0x38uLL);
  v7 = &pszDefault;
  v8 = &pszDefault;
  if ( a2 )
    v8 = a2;
  if ( a3 )
    v7 = a3;
  memset(v12, 0, 0x38uLL);
  *(_DWORD *)v12 = 30026;
  result = sub_18003BEA0(v8, (VARIANTARG *)&v12[8]);
  if ( (int)result >= 0 )
  {
    result = sub_18003BEA0(v7, (VARIANTARG *)&v12[32]);
    if ( (int)result >= 0 )
    {
      v10 = *(_OWORD *)&v12[16];
      *a4 = *(_OWORD *)v12;
      v11 = *(_OWORD *)&v12[32];
      a4[1] = v10;
      *(_QWORD *)&v10 = *(_QWORD *)&v12[48];
      a4[2] = v11;
      *((_QWORD *)a4 + 6) = v10;
    }
  }
  return result;
}
