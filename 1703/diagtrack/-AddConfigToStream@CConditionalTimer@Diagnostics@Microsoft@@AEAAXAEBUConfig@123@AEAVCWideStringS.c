/*
 * XREFs of ?AddConfigToStream@CConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVCWideStringStream@23@@Z @ 0x18000CD34
 * Callers:
 *     ?OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CE50 (-OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::CConditionalTimer *this,
        const struct Microsoft::Diagnostics::CConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::CWideStringStream *a3)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v5; // rax
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax

  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" AC: ", 5uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(appended);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" BatH: ", 7uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v5);
  v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" BatL: ", 7uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v6);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" BatC: ", 7uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" CostN: ", 8uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
  v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" BatSav: ", 9uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v9);
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" BatThresh: ", 0xCuLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(a3, L" ConnS: ", 8uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v11);
}
