/*
 * XREFs of ??0MsaUserIdentityData@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18006BB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MsaUserIdentityData::MsaUserIdentityData(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  a1[1] = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *((_DWORD *)a1 + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)a1 + 5) = *((_DWORD *)a2 + 5);
  a1[3] = a2[3];
  *((_BYTE *)a1 + 32) = *((_BYTE *)a2 + 32);
}
