/*
 * XREFs of sub_18056B020 @ 0x18056B020
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18056B82C @ 0x18056B82C (sub_18056B82C.c)
 */

int __fastcall sub_18056B020(__int64 a1, struct DirectUI::Element *a2)
{
  int result; // eax
  ULONG v4; // ecx

  DirectUI::Element::OnUnHosted((DirectUI::Element *)a1, a2);
  sub_180008184((__int64 *)(a1 + 272));
  result = sub_18056B82C(a1);
  v4 = *(_DWORD *)(a1 + 256);
  if ( v4 )
  {
    result = SHChangeNotifyDeregister(v4);
    *(_DWORD *)(a1 + 256) = 0;
  }
  return result;
}
