/*
 * XREFs of ?QueryInsertObject@CMVPRichEditOleCallback@@UEAAJPEAU_GUID@@PEAUIStorage@@J@Z @ 0x18039A1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPRichEditOleCallback::QueryInsertObject(
        CMVPRichEditOleCallback *this,
        struct _GUID *a2,
        struct IStorage *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_0437398f_f6d6_4749_b798_9a0838eb72c3.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0437398f_f6d6_4749_b798_9a0838eb72c3.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_0437398f_f6d6_4749_b798_9a0838eb72c3.Data4;
  return v3 != 0;
}
