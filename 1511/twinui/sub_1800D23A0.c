/*
 * XREFs of sub_1800D23A0 @ 0x1800D23A0
 * Callers:
 *     sub_1800CF920 @ 0x1800CF920 (sub_1800CF920.c)
 *     sub_1800CFB9C @ 0x1800CFB9C (sub_1800CFB9C.c)
 *     sub_1800D05D4 @ 0x1800D05D4 (sub_1800D05D4.c)
 *     sub_1800D06C8 @ 0x1800D06C8 (sub_1800D06C8.c)
 *     sub_1800D07BC @ 0x1800D07BC (sub_1800D07BC.c)
 *     sub_1800D20C4 @ 0x1800D20C4 (sub_1800D20C4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800D23A0(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbp
  __int64 v3; // rsi
  DWORD LastError; // ebx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = *a1;
    v2 = a1[1];
    v3 = **a1;
    if ( v3 )
    {
      LastError = GetLastError();
      RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
      SetLastError(LastError);
    }
    *v1 = (__int64)v2;
  }
}
