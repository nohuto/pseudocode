/*
 * XREFs of sub_180109994 @ 0x180109994
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 * Callees:
 *     sub_1800C67D8 @ 0x1800C67D8 (sub_1800C67D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801097F8 @ 0x1801097F8 (sub_1801097F8.c)
 *     sub_1801098B0 @ 0x1801098B0 (sub_1801098B0.c)
 */

__int64 __fastcall sub_180109994(__int64 CallbackContext)
{
  __int64 v2; // rcx
  int Instance; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // eax
  int v7; // edx
  int v8; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_BYTE *)(CallbackContext + 452) = 1;
  v2 = *(_QWORD *)(CallbackContext + 408);
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
    *(_QWORD *)(CallbackContext + 408) = 0LL;
  }
  sub_1800C67D8();
  Instance = sub_1801098B0(CallbackContext);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v7 = 528;
LABEL_12:
    v8 = Instance;
    goto LABEL_13;
  }
  sub_1800CA7D0((__int64 *)(CallbackContext + 464));
  Instance = CoCreateInstance(&stru_1805F4710, 0LL, 0x17u, &stru_1805F4720, (LPVOID *)(CallbackContext + 464));
  v4 = Instance;
  if ( Instance < 0 )
  {
    v7 = 534;
    goto LABEL_12;
  }
  v5 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)(CallbackContext + 392),
         (WNF_STATE_NAME)0xD83063EA3BD0035LL,
         0,
         sub_180148080,
         (PVOID)CallbackContext,
         0LL,
         0,
         1u);
  v4 = v5 | 0x10000000;
  if ( v5 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      815,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v4);
    v8 = v4;
    v7 = 537;
LABEL_13:
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v8);
    return v4;
  }
  Instance = sub_1801097F8((PVOID *)CallbackContext);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v7 = 540;
    goto LABEL_12;
  }
  return v4;
}
