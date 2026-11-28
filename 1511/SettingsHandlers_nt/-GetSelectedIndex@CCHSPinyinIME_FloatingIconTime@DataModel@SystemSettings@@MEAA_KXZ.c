/*
 * XREFs of ?GetSelectedIndex@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@MEAA_KXZ @ 0x180141FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::GetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *this)
{
  int v1; // ecx
  unsigned __int64 result; // rax

  v1 = *(_DWORD *)(*((_QWORD *)this + 34) + 20LL);
  result = 0LL;
  if ( v1 != 1000 )
  {
    LOBYTE(result) = v1 != 3000;
    ++result;
  }
  return result;
}
