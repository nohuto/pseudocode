/*
 * XREFs of sub_18057E1A0 @ 0x18057E1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803968DC @ 0x1803968DC (sub_1803968DC.c)
 *     sub_18057E62C @ 0x18057E62C (sub_18057E62C.c)
 */

int __fastcall sub_18057E1A0(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_1803968DC(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) < 0 )
    result = DeleteObject(*(HGDIOBJ *)(a1 + 16));
  else
    result = sub_18057E62C(v4, *(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
