/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x18010BD38
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180101260 (-ConvertJsonValueToValueTypePair@ITrigger@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJsonVal.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18004A3A0 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall JsonImplementType<unsigned __int64>::GetUnchecked(JsonValue *a1)
{
  char *v1; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = JsonValue::Data(a1, &v3);
  switch ( v3 )
  {
    case 1u:
      return (unsigned __int8)*v1;
    case 2u:
      return *(unsigned __int16 *)v1;
    case 4u:
      return *(unsigned int *)v1;
    case 8u:
      return *(_QWORD *)v1;
  }
  return 0LL;
}
