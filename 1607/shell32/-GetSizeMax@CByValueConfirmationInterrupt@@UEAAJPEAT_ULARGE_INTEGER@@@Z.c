/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803FF0D0
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1801BBE80 (-GetSizeMax@CByValueConfirmationInterrupt@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803FF140 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetSizeMax(
        const struct _ITEMIDLIST_RELATIVE **this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rcx
  ULONGLONG v6; // r11
  int v7; // eax
  __int64 v8; // r11
  union _ULARGE_INTEGER v10; // [rsp+30h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)this, &v10);
  if ( SizeMax >= 0 )
  {
    v5 = this[13];
    v6 = v10.QuadPart + 9;
    if ( v5 )
    {
      v7 = ILGetSizeAndDepth(v5, 0LL);
      v6 = (unsigned int)(v7 + 2) + v8;
    }
    a2->QuadPart = v6;
  }
  return (unsigned int)SizeMax;
}
