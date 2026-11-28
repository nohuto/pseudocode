/*
 * XREFs of sub_1800E4394 @ 0x1800E4394
 * Callers:
 *     sub_1800E4010 @ 0x1800E4010 (sub_1800E4010.c)
 *     sub_1800E446C @ 0x1800E446C (sub_1800E446C.c)
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 * Callees:
 *     sub_18012D274 @ 0x18012D274 (sub_18012D274.c)
 */

__int64 __fastcall sub_1800E4394(DWORD a1, __int64 a2, __int64 a3, PWSTR *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rax
  HRESULT v8; // ebx
  __int64 v9; // rax
  const PROPERTYKEY *v10; // r8
  DWORD v11; // edx
  const SERIALIZEDPROPSTORAGE *v12; // rcx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v5 = sub_18012D274(a2);
  if ( v5 )
    v7 = (_DWORD *)(v5 + 14);
  else
    v7 = 0LL;
  if ( v7 && *v7 == 3 )
  {
    v8 = -2147024809;
    memset(&ppropvar, 0, sizeof(ppropvar));
    v9 = sub_18012D274(v6);
    if ( v9 && *(_WORD *)(v9 + 10) )
    {
      v11 = *(unsigned __int16 *)(v9 + 10);
      v12 = (const SERIALIZEDPROPSTORAGE *)(v9 + 22);
    }
    else
    {
      v11 = a1;
      v12 = 0LL;
    }
    if ( v12 )
    {
      v8 = PSGetPropertyFromPropertyStorage(v12, v11, v10, &ppropvar);
      if ( v8 >= 0 && !ppropvar.vt )
        v8 = -2147023288;
    }
    if ( v8 >= 0 )
      v8 = PropVariantToStringAlloc(&ppropvar, a4);
    PropVariantClear(&ppropvar);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
