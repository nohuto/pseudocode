/*
 * XREFs of ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x1804918A0
 * Callers:
 *     CPublishedItem_CreateInstance @ 0x180496290 (CPublishedItem_CreateInstance.c)
 * Callees:
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180491830 (-Initialize@CPublishBase@@UEAAJPEBG@Z.c)
 */

int __fastcall CPublishedItem::Initialize(CPublishedItem *this, char *a2)
{
  int result; // eax
  HDPA v4; // rax

  result = CPublishBase::Initialize(this, a2);
  if ( result >= 0 )
  {
    v4 = g_pfn_DPA_Create(3);
    *((_QWORD *)this + 9) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
