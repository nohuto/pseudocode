/*
 * XREFs of ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803D9F50
 * Callers:
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18017EBA0 (-GetSizeMax@CByValueConfirmationInterrupt@@WBI@EAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1803D9FC0 (-GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 */

__int64 __fastcall CByValueConfirmationInterrupt::GetSizeMax(
        CByValueConfirmationInterrupt *this,
        union _ULARGE_INTEGER *a2)
{
  int SizeMax; // edi
  _WORD *v5; // rcx
  ULONGLONG v6; // rbx
  union _ULARGE_INTEGER v8; // [rsp+30h] [rbp+8h] BYREF

  a2->QuadPart = 0LL;
  SizeMax = CByValueOperationInterrupt::GetSizeMax(this, &v8);
  if ( SizeMax >= 0 )
  {
    v5 = (_WORD *)*((_QWORD *)this + 13);
    v6 = v8.QuadPart + 9;
    if ( v5 )
      v6 += (unsigned int)ILGetSizeAndDepth(v5, 0LL) + 2;
    a2->QuadPart = v6;
  }
  return (unsigned int)SizeMax;
}
