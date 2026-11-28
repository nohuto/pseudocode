/*
 * XREFs of ?GetIids@CProximityShareOperation@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1804B7840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProximityShareOperation::GetIids(
        CProximityShareOperation *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_2246bab8_d0f8_41c1_a82a_4137db6504fb;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *iidCount = 2;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
