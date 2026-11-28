/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180176318
 * Callers:
 *     sub_180186922 @ 0x180186922 (sub_180186922.c)
 *     sub_18056ECC0 @ 0x18056ECC0 (sub_18056ECC0.c)
 *     sub_18056ECD8 @ 0x18056ECD8 (sub_18056ECD8.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
