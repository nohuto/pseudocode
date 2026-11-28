/*
 * XREFs of sub_18034AAD0 @ 0x18034AAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803487DC @ 0x1803487DC (sub_1803487DC.c)
 *     sub_18034C5B4 @ 0x18034C5B4 (sub_18034C5B4.c)
 *     sub_18034C750 @ 0x18034C750 (sub_18034C750.c)
 */

__int64 __fastcall sub_18034AAD0(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi
  char v6; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 28) = 3;
  v2 = sub_18034C5B4();
  v3 = *(_QWORD *)(a1 + 224);
  v4 = v2;
  if ( v3 )
    sub_1803487DC(v3, (__int64)&v6);
  if ( !*(_BYTE *)(a1 + 200) )
    sub_18034C750(a1);
  return v4;
}
